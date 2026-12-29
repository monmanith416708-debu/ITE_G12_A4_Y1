#include<iostream>

using namespace std;

int main (){
	char name1[20], name2[20];
	cout << "Enter Name1:";
//	cout with space by count space = 1 character
	cin.get(name1,20);
	cout << "Enter Name2:";
//	don't 
	cin >> name2;
	
	cout << "Name1:" << name1 << endl;
	cout << "Naem2:" << name2 << endl;
	return 0;
}