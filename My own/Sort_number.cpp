#include<iostream>

using namespace std;

int main(){
	int a[10];
	int size;
	int i, j, t;
	cout<<"Sort Number"<<endl;
	cout<<"Input Array's Size:"; 
	cin>>size;
	for(i = 0; i < size; i++){
		cout<<"Input the Value("<<i<<"):";
		cin>>a[i];	
	}
	for(i = 0; i < size; i++){
		for(j = 0; j < size-1; j++){
			if(a[j] > a[j+1]){
				t = a[j];
				a[j] = a[j+1];
				a[j+1] = t;
			}
		}
	}
	cout<<"Sort Accending:";
	for(i = 0; i < size; i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
	for(i = 0; i < size; i++){
		for(j = 0; j < size-1; j++){
			if(a[j] < a[j+1]){
				t = a[j];
				a[j] = a[j+1];
				a[j+1] = t;
			}
		}
	}
	cout<<"Sort Deccending:";
	for(i = 0; i < size; i++){
		cout<<a[i]<<" ";
	}
	return 0;
}