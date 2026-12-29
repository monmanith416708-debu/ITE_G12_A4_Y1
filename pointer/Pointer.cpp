#include <iostream>

using namespace std;

int main()
{
	//Using pointer to know about the address of variable in memory
	int a = 45;
	int *Pointer = &a;
	cout << "Hello World" << endl;
	cout << "Please Input the Value:";
	cin >> a;
	Pointer = &a;
	cout << "Your Value of a:" << a << endl;
	cout << "The address of a:" << &a << endl;
	cout << "The Value of Pointer:" << Pointer << endl;
	cout << "The address of Pointer:" << &Pointer << endl;
	*Pointer = 20;
	cout << "The new Value of a:" << a << endl;
	cout << "The new address of a:" << &a << endl;

	return 0;
}