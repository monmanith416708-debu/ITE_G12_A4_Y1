#include<stdio.h>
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
	
													//For loop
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
		
		double number, sum=0;
		do{
			printf("Enter your number:");
			scanf("%lf",&number);
			sum+=number;\
			
		}while(number !=0.0);
		printf("sum=%.2lf",sum);
		
		/*int n;
		int i=1;
		long int factorial;
		printf("Enter number:");
		scanf("%d",&n);
		factorial = 1;
		do {
			factorial *= i;
			i++;
		}while(i<=n);
		printf("Factorial of %d is = %ld",n,factorial);*/
		
		
	
		return 0;
}