#include<iostream>

using namespace std;

int main(){
	cout<<"1.Sum"<<endl<<"2.Subtract"<<endl<<"3.Multiplication"<<endl<<"4.Divicion"<<endl;
	int choice;
	int sum = 0;
	int sub = 0;
	int mul;
	int div;
	int a, b;
	cout<<"Input Your Choice:"; cin>>choice;
	cout<<"Input Your Value(a, b):"<<endl;
	cout<<"a:"; cin>>a;
	cout<<"b:"; cin>>b;
	switch(choice){
		case 1: sum = a + b;
		cout<<"The Result = "<<sum<<endl;
		break;
		
		case 2:	sub = a - b;
		cout<<"The Result = "<<sub<<endl;
		break;
		
		case 3: mul = a * b;
		cout<<"The Result = "<<mul<<endl;
		break;
		
		case 4: float div = float(a) / float(b);
		cout<<"The Result = "<<div<<endl; 
	}
	return 0;
}