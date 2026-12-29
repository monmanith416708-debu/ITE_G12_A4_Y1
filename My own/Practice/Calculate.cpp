#include<iostream>

using namespace std;

int main(){
	int choice;
	cout << "Calculate!" << endl;
	cout << "1. m = (y1-y2) / (x1-x2)" << endl;
	cout << "2. y = mx + c" << endl;
	cout << "3. a = (b / c) - (d / e)" << endl;
	cout << "4. c = 5(f - 32) / 9" << endl;
	cout << "Choose:"; 
	cin >> choice;
	switch(choice){
		case 1: {
			float m, y1, y2, x1, x2;
			cout << "Input(y1):"; 
			cin >> y1;
			cout << "Input(y2):"; 
			cin >> y2;
			cout << "Input(x1):";
			cin >> x1;
			cout << "Input(x2):"; 
			cin >> x2;
			m = (y1-y2) / (x1-x2);
			cout << "m = " << m << endl;
			break;
		}
		
		case 2: {
			float m, x, y, c;
			cout << "Input(m):"; 
			cin >> m;
			cout << "Input(x):"; 
			cin >> x;
			cout << "Input(c):"; 
			cin >> c;
			y = m * x + c;
			cout << "y = " << y << endl;
			break;
		}
		
		case 3: {
			float a, b, c, d, e;
			cout << "Input(b):"; 
			cin >> b;
			cout << "Input(c):"; 
			cin >> c;
			cout << "Input(d):"; 
			cin >> d;
			cout << "Input(e):"; 
			cin >> e;
			a = (b / c) - (d / e);
			cout << "a = " << a << endl;
			break;
		}
		
		case 4: {
			float c, f;
			cout << "Input(f):"; 
			cin >> f;
			c = (5 * (f -32)) / 9;
			cout << "c = " << c << endl; 
			break;
		}
	}
	return 0;
}