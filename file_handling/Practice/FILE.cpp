#include<iostream>
#include<fstream>
#include<string>

using namespace std;

int main () {
	string name, dob, gender, department, year, semester, contact, address;
	cout << "Input Name:";
	getline(cin, name);
	cout << "Input Gender:";
	getline(cin, gender);
	cout << "Input Date of Birth:";
	getline(cin, dob);
	cout << "Input Department:";
	getline(cin, department);
	cout << "Input Year:";
	getline(cin, year);
	cout << "Input Semester:";
	getline(cin, semester);
	cout << "Input Contact Number:";
	getline(cin, contact);
	cout << "Input Address:";
	getline(cin, address);	
//	write
	ofstream outFile ("FILE.txt",ios::app);
	if ( !outFile.is_open() ) {
		cout << "Error opening File!" << endl;	
		return 0;
	}
	outFile << "Name:" << name << endl;
	outFile << "Gender:" << gender << endl;
	outFile << "Dob:" << dob << endl;
	outFile << "Department:" << department << endl;
	outFile << "Year:" << year << endl;
	outFile << "Semester:" << semester << endl;
	outFile << "Contact:" << contact << endl;
	outFile << "Address:" << address << endl;
	outFile.close();
	ifstream inFile ("FILE.txt");
	if ( !inFile.is_open() ){
		cout << "Error opening File!" << endl;
		return 0;
	}
	inFile.close();
	return 0;
}