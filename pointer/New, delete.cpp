#include<iostream>

using namespace std;

int main(){
	int size_of_array;
	cout << "Enter size of array:";
	cin >> size_of_array;
	//for unpredict size and more or less according to the user
	int *value = new int [size_of_array];
	for (int i = 0; i < size_of_array; i++){
		cout << "Input the vale:";
		cin >> value[i];
	}
	for (int i = 0; i < size_of_array; i++){
		cout << value[i] << " ";
	}
	//delete all value
	delete[] value;
	return 0;
}
