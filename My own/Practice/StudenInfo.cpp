#include<iostream>
#include<string>

using namespace std;

int main (){
	string name;
	string gender;
	string dateOfBirth;
	string telephone;
	bool sportInterest;
//	input
	cout << "<=====Input Student Information=====>" << endl;
	cout << "Enter Name:";
	getline (cin, name);
	cout << "Enter Gender(Male or Female):";
	getline (cin, gender);
	cout << "Enter Date of Birth(DD//MM//YYYY):";
	getline (cin, dateOfBirth);
	cout << "Enter Telephone:";
	getline (cin, telephone);
	cout << "Sport Interest(Yes = 1, No = 0):";
	cin >> sportInterest;
	cout << endl;
//	output
	cout << "<=====Output Student Information=====>" << endl;
	cout << "Name:" << name << endl;
	cout << "Gender:" << gender << endl;
	cout << "Date of Birth:" << dateOfBirth << endl;
	cout << "Telephone:" << telephone << endl;
	cout << "Sport Interest:" << ( sportInterest ?  "Yes":"No" )<< endl;
	
	return 0;
}