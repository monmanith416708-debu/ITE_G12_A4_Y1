#include <iostream>
#include <string>

using namespace std;

class Product  {
    public:
    int id;
    string title;
    string description;
    double price;
    int stock;
    bool is_available;

    Product (int id, string title, string description, double price, int stock, bool is_available)
    : id(id), title(title), description(description), price(price), stock(stock), is_available(is_available){}

    void show_product_info() {
        cout << "Product ID:" << id << endl;
        cout << "Product Title:" << title << endl;
        cout << "Product Description:" << description << endl;
        cout << "Product Price:" << price << endl;
        cout << "Product Stock:" << stock << endl;
        cout << "Product Available:" << (is_available ? "true" : "false") << endl;
    }
};

int main () {
    Product pro(01, "ROG Strix G16", "Gaming Laptop", 1600, 10, true);
    pro.show_product_info();
    return 0;
}