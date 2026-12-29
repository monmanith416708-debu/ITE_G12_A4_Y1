#include<iostream>

using namespace std;

int main(){
	//store value in array
	int arr[] = {10, 20, 30, 40, 50};
	//the address of array convert to *ptr
	int *ptr = arr;
	//the third value of array
	ptr += 2;
	//display the third value
	cout << *ptr << endl;
	//display the fourth value
	cout << *(ptr + 1) << endl;
	
	return 0;
}


