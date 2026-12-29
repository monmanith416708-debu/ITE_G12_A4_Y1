#include<stdio.h>

int main(){
	int i,a[5],num,sum=0;
	
	printf("How many number you want to input:");
	scanf("%d",&num);
	if(num>5){
		printf("The number is greater! \n");
	}
	if(num<=5){
		for(i=0;i<num;i++){
		printf("Input value:");
		scanf("%d",&a[i]);
	}
	sum += a[i];
	printf("The total is:%d \n",sum);
}
	
	
	
	return 0;
}