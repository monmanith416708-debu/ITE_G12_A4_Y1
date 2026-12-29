#include<stdio.h>
int addnumber1(int num1, int num2); // function prototype
int addnumber2(int num1, int num2);
int main(void){
	int var1,var2;
	printf("Enter number (1):");
	scanf("%d",&var1);
	printf("Enter number (2):");
	scanf("%d",&var2);
	printf("Value(%d,%d) \n",var1,var2);
	int result1=addnumber1(var1,var2);
	printf("\nFirst output:%d \n",result1);
	int result2=addnumber1(7,32);
	printf("Second output:%d \n",result2);
	
	
	result1=addnumber2(var1,var2);
	printf("\nFirst output:%d \n",result1);
	result2=addnumber2(7,32);
	printf("Second output:%d \n",result2);
}
int addnumber1(int num1, int num2){
int sum;
sum=num1+num2;
return sum;
}
int addnumber2( int num1,int num2){
	int mul;
	mul = num1*num2;
	return mul;
}