#include<iostream>
#include<sstream>
using namespace std;
int main(){
	string str = "Hello 42 3.14";
	istringstream iss(str);
	
	string word;
	int num;
	float floatNum;
	
	iss >> word;
	iss.seekg(6);
	iss >> num;
	iss >> floatNum;
	
	cout << "Word:" << word << endl;
	cout << "Number:" << num << endl;
	cout << "Float Number:" << floatNum << endl;
	return 0;
}