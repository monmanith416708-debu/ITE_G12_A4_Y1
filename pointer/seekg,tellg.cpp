#include<iostream>
#include<sstream>

using namespace std;

int main () {
	char input[100];
	cout << "Enter a line of text:";
	cin.get(input,100);
	cout << "Yours:" << input << endl;
	istringstream inputstringstream (input);
	char ch;
	int position;
	ch = inputstringstream.get();
	cout << "First character in string:" << ch << endl;
//	position = inputstringstream.tellg();
	cout << "Current position:" << position << endl;
//	inputstringstream.seekg(ios::end);
//	ch = inputstringstream.get();
//	cout << "Character at position 6:" << ch << endl;
	return 0;
}