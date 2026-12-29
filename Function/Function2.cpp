#include<stdio.h>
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
int addnumber3(int num1, int num2){
	int minus;
	minus = num1 - num2;
	return minus;
}
float addnumber4(float num1, float num2){
	float div;
	div = num1/num2;
	return div;
}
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
	
	result1=addnumber3(var1,var2);
	printf("\nFirst output:%d \n",result1);
	result2=addnumber3(7,32);
	printf("Second output:%d \n",result2);
	
	float var3,var4;
	printf("\nEnter number (1):");
	scanf("%d",&var3);
	printf("Enter number (2):");
	scanf("%d",&var4);
	float result3=addnumber4(var1,var2);
	printf("\nFirst output:%f \n",result3);
	float result4=addnumber4(7,32);
	printf("Second output:%f \n",result4);
}