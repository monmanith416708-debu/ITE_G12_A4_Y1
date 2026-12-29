#include<stdio.h>

int main(){
	int size, a[10];
	int i,odd=0,even=0;
	
	printf("Enter array's size:");
	scanf("%d",&size);
	printf("Enter value of array. \n");
	for(i=0;i<size;i++){
		printf("Num[%d]:",i);
		scanf("%d",&a[i]);
	}
	for(i=0;i<size;i++){
		if(a[i]%2==0)
			even++;
		
		else
			odd++;
	}
	printf("Even number has:%d \n",even);
	printf("Odd number has:%d \n",odd);
	return 0;
}
//(for size, a[size])It can count array[0] with array[1] and array[2]. If it many array such as array[3]..., it cannot count.(Perhap if it hasn't specific of array's size.)
//(for size, a[10] It can count all. 