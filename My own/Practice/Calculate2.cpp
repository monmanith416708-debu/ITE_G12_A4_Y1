#include<iostream>

using namespace std;

int main(){
	int a = 1, b = 10, c = 5;
	int d;
	char choice;
	cout << "Calculate!" << endl;
	cout << "A. d = b / c + 1" << endl;
	cout << "B. d = b % 3" << endl;
	cout << "C. d = b - 3 * c / 5" << endl;
	cout << "D. d = b * 10 + c - a * 5" << endl;
	cout << "E. d = (a + b - 1) / c" << endl;
	cout << "F. d = ((-a % c) + b) * c" << endl;
	cout << "G. d = --a" << endl;
	cout << "Input Choice:";
	cin >> choice;
	switch (choice){
		case 'A':{
			float d = b / c + 1;
			cout << "d = " << d;
			break;
		}
		
		case 'B':{
			float d = b % 3;
			cout << "d = " << d;
			break;
		}
		
		case 'C':{
			float d = b - 3 * c / 5;
			cout << "d = " << d;
			break;
		}
		
		case 'D':{
			float d = b * 10 + c - a * 5;
			cout << "d = " << d;
			break;
		}
		
		case 'E':{
			float d = (a + b -1) / c;
			cout << "d = " << d;
			break;
		}
		
		case 'F':{
			float d = ((-a % c) + b) * c;
			cout << "d = " << d;
			break;
		}
		
		case 'G':{
			float d = --a;
			cout << "d = " << d;
			break;
		}
	}
	return 0;
}