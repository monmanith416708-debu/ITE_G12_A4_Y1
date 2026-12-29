#include<iostream>

using namespace std;

int main(){
	int arr[] = {5, 10, 15, 20, 25};
	int *ptr = arr;
	int sum = 0;
	sum = *ptr + *(ptr+1) + *(ptr+2) + *(ptr+3) + *(ptr+4);
	//for(int i=0; i<5; i++){
	//sum += arr[i];
	//sum += *(ptr+1); 
	//sum += *ptr++;
	//}
	cout << sum << endl;
	return 0;
}