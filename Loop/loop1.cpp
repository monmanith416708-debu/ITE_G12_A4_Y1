#include<stdio.h>
#include<math.h>
int main(){
													//While loop
	/*int i=1;
	while(1){
		printf("I love U \n",i);
	}*/	
	
	/*int num = 2;
	char ch;
	while(1){
		printf("%d \n",num);
		printf("Do you want to count anymore? (Y or N): \n");
		scanf("%c",&ch);
		if (ch == 'N' || ch == 'n')
		break;
		num += 5;
	}
	printf("\n That was close. \n");*/
	
	/*int start,end,num;
	printf("Enter number(start): ");
	scanf("%d",&start);
	printf("Enter number(End): ");
	scanf("%d",&end);\
	num=start;
	while(num<=end){
		printf("%d \t",num++);
		}*/
	
	/*int i,I,num;
	printf("Let enter you number:");
	scanf("%d",&num);
	while(i=1,i<=10){
		printf("%d x %d = %d \n",num,i,i*num);
		i++;
	}*/
	
	/*int num1=2,num2,i,I;
	printf("The start of counting:");
	scanf("%d",&num1);
	printf("The end of counting:");
	scanf("%d",&num2);
	i=num1;
	while(i<=num2){	
		printf("%d \t",i+=2);
	}*/
	
	int i=1;
	printf("Count the number from 1 to 20: \t");
	while(i<=20){
		printf("%d \t",i++);
	}
	
	int i1=0;
	printf("\n\nCount the number from 1 to 20: \t");
	while(i1<=18){
		printf("%d \t",i1+=2);
	}
	 
	int i2=1;
	printf("\n\nThe first 10 natural number is:  \t");
	while(i2<=10){
		printf("%d \t",i2++);
	}
	
	int i3=1,sum=0,num;
	printf("\nLet input number:");
	scanf("%d",&num);
	while(i3<=num){
	sum+=i3;
	i3++;
	}
	printf("\nThe sum is: %d",sum);
	
										//For loop
	
	/*int i,I,num;
	for(i=1;i<=10;i++){
		printf("Let enter your number:");
		scanf("%d",&num);
		I=i*num;
		printf("%d x %d = %d \n",num,i,I);
	}*/
	
	/*int i,I,num;
	printf("Let enter your number:");
	scanf("%d",&num);
	for(i=1;i<=10;i++){
		I=i*num;
		printf("%d x %d = %d \n",num,i,I);
	}*/
	
	/*int i,I;
	for(i=1;i<=10;i++){
		printf("Let input your number:");
		scanf("%d",&i);
		I=i*i*i;
		printf("The cube of %d is %d \n",i,I);
	
	}*/
	
	/*int i,I;
	printf("Let input your number:");
		scanf("%d",&i);
	for(i=1;i<=10;i++){
		I=i*i*i;
		printf("The cube of %d is %d \n",i,I);
	}*/
	
	int I1,I2,I;
	printf("\n\nLet input your number(first):");
		scanf("%d",&I1);
	printf("Let input your number(last):");
		scanf("%d",&I2);
	for(;I1<=I2;I1++){
		I=pow((I1),(3));
		printf("The cube of %d is %d \n",I1,I);
	}
	
	/*int i1,i2,I;
	printf("Let input your number(first):");
		scanf("%d",&i1);
	printf("Let input your number(last):");
		scanf("%d",&i2);
	for(;i1<=i2;){
		
			I=pow((i1),(3));
		printf("The cube of %d is %d \n",i1,I);
	}*/

	/*for(i=10;i<20;i=i+1){
		printf("I like you \n");
		printf("Do you like me? \n");
	}*/
	
	/*int num;
	bool isPrime=true;
	printf("Enter an interger: ");
	scanf("%d",&num);
	for(int i=2; i<=num/2; i++){
		if((num%i)==0){
			isPrime=false;
			break;
		}}
		if(isPrime){
			printf("%d is prime number. ",num);}

		else{
			printf("%d is not prime number. ",num);}*/
		
													//Do while loop
		/*int num=1;
		do{
			printf("%d is a number. \n",num);
			num=num+1;
		}while(num<20);*/
		
		/*double number, sum=0;
		do{
			printf("Enter your number:");
			scanf("%lf",&number);
			sum+=number;\
			
		}while(number !=0.0);
		printf("sum=%.2lf",sum);*/
		
		/*int i=1,n;
		long int factorial;
		do{
		printf("Enter number:");
		scanf("%d",&n);
		factorial = 1;
			do {
			factorial *= i;
			i++;
		}while(i<=n);
		printf("Factorial of %d is = %ld \n",n,factorial);
		}while(i<=10,i=1,i++);*/
		
		return 0;
}