// sheets_sync.cpp
//
// Read/write sync between a C++ program and a Google Sheet, using a
// Google Cloud "service account" for authentication (no browser login,
// good for scripts/servers/CI).
//
// SETUP (do this once, in Google Cloud Console):
//   1. Create/select a project -> enable "Google Sheets API".
//   2. Create a Service Account -> create a JSON key -> download it.
//   3. Open the target Google Sheet -> "Share" -> add the service
//      account's email (looks like xxx@xxx.iam.gserviceaccount.com)
//      as an Editor. Sheets does NOT work with an API key for writing;
//      it needs an OAuth2 access token, which is what this program gets.
//   4. Put the JSON key file next to this program, e.g. "service_account.json".
//
// DEPENDENCIES (Ubuntu/Debian):
//   sudo apt-get install libcurl4-openssl-dev libssl-dev nlohmann-json3-dev
//
// BUILD:
//   g++ -std=c++17 sheets_sync.cpp -lcurl -lssl -lcrypto -o sheets_sync
//
// WHAT THIS DOES:
//   1. Loads the service account's private key + client_email from the JSON key.
//   2. Builds and RSA-signs a JWT ("self-signed" auth request).
//   3. Exchanges that JWT for a short-lived OAuth2 access token.
//   4. Uses the access token to:
//        - READ a range with GET  .../values/{range}
//        - WRITE a range with PUT .../values/{range}?valueInputOption=USER_ENTERED
//
// NOTE ON THIS EXAMPLE:
// This file is a complete, working pattern. It has NOT been run against a
// real Google account in this environment (no live credentials, and no
// network access to googleapis.com here), so treat first run against your
// real sheet as a normal debugging pass. The HTTP/JWT/signing logic itself
// is standard and compiles/runs against libcurl + OpenSSL as shown below.

#include <curl/curl.h>
#include <openssl/pem.h>
#include <openssl/rsa.h>
#include <openssl/evp.h>
#include <nlohmann/json.hpp>

#include <chrono>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using json = nlohmann::json;

// ---------- small helpers ----------

static size_t curlWriteCallback(void* contents, size_t size, size_t nmemb, std::string* out) {
    out->append(static_cast<char*>(contents), size * nmemb);
    return size * nmemb;
}

std::string httpRequest(const std::string& url,
                         const std::string& method,
                         const std::vector<std::string>& headers,
                         const std::string& body = "") {
    CURL* curl = curl_easy_init();
    std::string response;
    if (!curl) throw std::runtime_error("curl_easy_init failed");

    struct curl_slist* headerList = nullptr;
    for (const auto& h : headers) headerList = curl_slist_append(headerList, h.c_str());

    curl_easy_setopt(curl, CURLOPT_URL, url.c_str());
    curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headerList);
    curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, curlWriteCallback);
    curl_easy_setopt(curl, CURLOPT_WRITEDATA, &response);

    if (method == "POST") {
        curl_easy_setopt(curl, CURLOPT_POSTFIELDS, body.c_str());
    } else if (method == "PUT") {
        curl_easy_setopt(curl, CURLOPT_CUSTOMREQUEST, "PUT");
        curl_easy_setopt(curl, CURLOPT_POSTFIELDS, body.c_str());
    } // GET is the default

    CURLcode res = curl_easy_perform(curl);
    long httpCode = 0;
    curl_easy_getinfo(curl, CURLINFO_RESPONSE_CODE, &httpCode);

    curl_slist_free_all(headerList);
    curl_easy_cleanup(curl);

    if (res != CURLE_OK) {
        throw std::runtime_error(std::string("curl error: ") + curl_easy_strerror(res));
    }
    if (httpCode >= 400) {
        throw std::runtime_error("HTTP " + std::to_string(httpCode) + ": " + response);
    }
    return response;
}

// Base64url encode (no padding), required by JWT spec.
std::string base64UrlEncode(const unsigned char* data, size_t len) {
    static const char* table =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::string out;
    int val = 0, valb = -6;
    for (size_t i = 0; i < len; ++i) {
        val = (val << 8) + data[i];
        valb += 8;
        while (valb >= 0) {
            out.push_back(table[(val >> valb) & 0x3F]);
            valb -= 6;
        }
    }
    if (valb > -6) out.push_back(table[((val << 8) >> (valb + 8)) & 0x3F]);
    for (auto& c : out) { if (c == '+') c = '-'; else if (c == '/') c = '_'; }
    return out; // no '=' padding needed for JWT
}

std::string base64UrlEncode(const std::string& s) {
    return base64UrlEncode(reinterpret_cast<const unsigned char*>(s.data()), s.size());
}

// ---------- service account / JWT auth ----------

struct ServiceAccount {
    std::string clientEmail;
    std::string privateKeyPem;
};

ServiceAccount loadServiceAccount(const std::string& path) {
    std::ifstream f(path);
    if (!f) throw std::runtime_error("Cannot open service account file: " + path);
    json j; f >> j;
    ServiceAccount sa;
    sa.clientEmail = j.at("client_email").get<std::string>();
    sa.privateKeyPem = j.at("private_key").get<std::string>();
    return sa;
}

// RSA-SHA256 sign `data` with the PEM private key; returns raw signature bytes.
std::string rsaSha256Sign(const std::string& privateKeyPem, const std::string& data) {
    BIO* bio = BIO_new_mem_buf(privateKeyPem.data(), static_cast<int>(privateKeyPem.size()));
    EVP_PKEY* pkey = PEM_read_bio_PrivateKey(bio, nullptr, nullptr, nullptr);
    BIO_free(bio);
    if (!pkey) throw std::runtime_error("Failed to parse private key");

    EVP_MD_CTX* ctx = EVP_MD_CTX_new();
    std::string signature;
    if (EVP_DigestSignInit(ctx, nullptr, EVP_sha256(), nullptr, pkey) == 1) {
        size_t sigLen = 0;
        EVP_DigestSignUpdate(ctx, data.data(), data.size());
        EVP_DigestSignFinal(ctx, nullptr, &sigLen); // get length
        signature.resize(sigLen);
        EVP_DigestSignFinal(ctx, reinterpret_cast<unsigned char*>(&signature[0]), &sigLen);
        signature.resize(sigLen);
    }
    EVP_MD_CTX_free(ctx);
    EVP_PKEY_free(pkey);
    return signature;
}

// Build a signed JWT asserting we (the service account) want an access
// token scoped to Sheets, then exchange it for a real OAuth2 access token.
std::string getAccessToken(const ServiceAccount& sa) {
    auto now = std::chrono::system_clock::now();
    long iat = std::chrono::duration_cast<std::chrono::seconds>(now.time_since_epoch()).count();
    long exp = iat + 3600; // 1 hour

    json header = {{"alg", "RS256"}, {"typ", "JWT"}};
    json claims = {
        {"iss", sa.clientEmail},
        {"scope", "https://www.googleapis.com/auth/spreadsheets"},
        {"aud", "https://oauth2.googleapis.com/token"},
        {"iat", iat},
        {"exp", exp}
    };

    std::string signingInput = base64UrlEncode(header.dump()) + "." + base64UrlEncode(claims.dump());
    std::string signature = rsaSha256Sign(sa.privateKeyPem, signingInput);
    std::string jwt = signingInput + "." + base64UrlEncode(signature);

    std::string body = "grant_type=urn%3Aietf%3Aparams%3Aoauth%3Agrant-type%3Ajwt-bearer&assertion=" + jwt;
    std::string resp = httpRequest(
        "https://oauth2.googleapis.com/token", "POST",
        {"Content-Type: application/x-www-form-urlencoded"}, body);

    return json::parse(resp).at("access_token").get<std::string>();
}

// ---------- Sheets API read/write ----------

// Reads a range (e.g. "Sheet1!A1:H30") and returns rows of string cells.
std::vector<std::vector<std::string>> readRange(
    const std::string& accessToken, const std::string& spreadsheetId, const std::string& range) {

    std::string url = "https://sheets.googleapis.com/v4/spreadsheets/" + spreadsheetId +
                       "/values/" + range;
    std::string resp = httpRequest(url, "GET", {"Authorization: Bearer " + accessToken});

    json j = json::parse(resp);
    std::vector<std::vector<std::string>> rows;
    if (j.contains("values")) {
        for (auto& row : j["values"]) {
            std::vector<std::string> r;
            for (auto& cell : row) r.push_back(cell.get<std::string>());
            rows.push_back(r);
        }
    }
    return rows;
}

// Writes rows of strings into a range, e.g. writeRange(token, id, "Sheet1!A2", rows).
void writeRange(const std::string& accessToken, const std::string& spreadsheetId,
                 const std::string& range, const std::vector<std::vector<std::string>>& rows) {

    json body = {{"range", range}, {"majorDimension", "ROWS"}, {"values", rows}};

    std::string url = "https://sheets.googleapis.com/v4/spreadsheets/" + spreadsheetId +
                       "/values/" + range + "?valueInputOption=USER_ENTERED";
    httpRequest(url, "PUT",
                {"Authorization: Bearer " + accessToken, "Content-Type: application/json"},
                body.dump());
}

// ---------- example usage ----------

int main() {
    try {
        ServiceAccount sa = loadServiceAccount("service_account.json");
        std::string accessToken = getAccessToken(sa);

        // Replace with your actual spreadsheet ID (from its URL) and range.
        const std::string spreadsheetId = "YOUR_SPREADSHEET_ID_HERE";

        // --- READ ---
        auto rows = readRange(accessToken, spreadsheetId, "Sheet1!A1:H10");
        std::cout << "Read " << rows.size() << " rows:\n";
        for (auto& row : rows) {
            for (auto& cell : row) std::cout << cell << " | ";
            std::cout << "\n";
        }

        // --- WRITE ---
        std::vector<std::vector<std::string>> newRows = {
            {"4", "Add CI pipeline", "Build", "Sam", "Not Started", "Medium", "2026-09-10", ""}
        };
        writeRange(accessToken, spreadsheetId, "Sheet1!A5", newRows);
        std::cout << "Wrote new task row.\n";

    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
        return 1;
    }
    return 0;
}