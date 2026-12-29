#include<stdio.h>

int main(){
	int size,a[10];
	int n, max, min;
	
	printf("Enter size:");
	scanf("%d",&size);
	
	for(n=0;n<size;n++){
		printf("array[%d]:",n);
		scanf("%d",&a[n]);
	}
	max=a[0];
	min=a[0];
	
	for(n=1;n<size;n++){
		if(a[n]>max)
		max=a[n];
		
		if(a[n]<min)
		min=a[n];
	}
	printf("Largest:%d \n",max);
	printf("Smallest:%d \n",min);
	return 0;
}
//(for size, a[size])It can compare array[0] with array[1] and array[2]. If it many array such as array[3]..., it cannot compare.(Perhap if it hasn't specific of array's size.)
//(for size, a[10] It can compare all. 