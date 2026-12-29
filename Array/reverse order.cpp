#include<stdio.h>

int main(){
	int a[5]={11,22,33,44,55};
	int i;
	
	printf("Array in reverse order.\n");
	for(i=4;i>=0;i--){
		printf("%d \t",a[i]);
	}
	return 0;
}