#include<stdio.h>
#include<string.h>
void Case1();
void Case2();
void Case3();
void Case4();
void Case5();
void Case6();
void Case7();
void Case8();
void Case9();
void Case10();

int main(){	

printf("1.Read (n) numbers from keyboard and find their sum and average! \n");
printf("2.Display the (n) terms of odd natural number and their sum like: 1 3 5 7 ... n! \n");
printf("3.Display the (n) pattern like right angle triangle with a number! \n");
printf("4.Display the (n) terms of even natural number and their sum! \n");
printf("5.Display the (n) terms of harmonic series and their sum! \n");
printf("6.Display the sum of the series [9 + 99 + 999 + 9999 + ...n]! \n");
printf("7.Display and sum of the series [1 + 11 + 111 + 1111 + .. n]! \n");
printf("8.Display the (n) number in reverse order! \n");
printf("9.Print a string in reverse order! \n");
printf("10.Display pattern like right angle triangle with a number, which will repeat a number in a row! \n\n");

int choice;

printf("Choose:");
scanf("%d",&choice);

switch(choice){
	case 1:{
		Case1();
		break;
	}
	
	case 2:{
		Case2();
		break;
	}	
	
	case 3:{
		Case3();
		break;
	}
	
	case 4:{
		Case4();
		break;
	}
	
	case 5:{
		Case5();
		break;
	}
	
	case 6:{
		Case6();
		break;
	}
	
	case 7:{
		Case7();
		break;
	}
	
	case 8:{
		Case8();
		break;
	}
	
	case 9:{
		Case9();
		break;
	}
	
	case 10:{
		Case10();
		break;
		}
	}
	return 0;
}

void Case1(){
	int n,i;
	printf("Enter(n):");
	scanf("%d",&n);
	int sum = 0;
	for(i=1;i<=n;i++){
		sum += i;
		if(i<n){
			printf("%d + ",i);
		}
		if(i==n){
			printf("%d = ",i);
		}
	}
	printf("%d \n",sum);
	float N = n;
	float average;
	average = sum/N;
	printf("The average = %.2f \n",average);
}

void Case2(){
	int n;
	int sum = 0;
	printf("Enter(n):");
	scanf("%d",&n);
		printf("There are:");
	for(int i=1;i<=n;i++){
		if(i%2 != 0){
		printf("%d",i);
		sum += i;	
		}
	}
		printf("\n");
		printf("The result = %d",sum);
}

void Case3(){
	int n,i,k,rows;
	printf("Enter(n):");
	scanf("%d",&n);
	rows = n;
	for(i=1;i<=rows;i++){
		//for number
		for(k=1;k<=i;k++){
			printf("%d",k);
		}
		printf("\n");
	}
}

void Case4(){
	int n;
	int sum = 0;
	printf("Enter(n):");
	scanf("%d",&n);
	printf("There are:");
	for(int i=1;i<=n;i++){
		if(i%2 == 0){
			printf("%2d",i);
			sum += i;
		}
	}
	printf("\n");
	printf("The result = %d",sum);	
}

void Case5(){
	int n;
	float sum = 0;
	printf("Enter(n):");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		if(i<n){
			printf("1/%d + ",i);
		}
		if(i==n){
			printf("1/%d = ",i);
		}
		float N = 1;
		N /= i;
		sum += N;
	}
	printf("%f",sum);	
}

void Case6(){
	int n,i;
	int term = 0;
	int sum = 0;
	printf("Enter(n):");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		term = term * 10 + 9;
		sum += term;
		if(i<n){
		printf("%d + ",term);
	}
		if(i==n){
			printf("%d = ",term);
		}
	}
	printf("%d",sum);
}

void Case7(){
	int n,i;
	int term = 0;
	int sum = 0;
	printf("Enter(n):");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		term = term * 10 + 1;
		sum += term;
		if(i<n){
		printf("%d + ",term);
		}
		if(i==n){
			printf("%d = ",term);
		}
	}
	printf("%d",sum);
}

void Case8(){
	int n,i;
	printf("Enter(n):");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
	printf("%4d",i);
	}
	printf("\n");
	for(i=n;i>0;i--){
		printf("%4d",i);
	}
}

void Case9(){
	char word[20]; 
	printf("Enter word:",word);
	scanf("%s",&word);
	strrev(word);
	printf("\n");
	printf("%s",word);
		
}

void Case10(){
	int n,i,k,rows;
	printf("Enter(n):");
	scanf("%d",&n);
	rows = n;
	for(i=1;i<=rows;i++){
		//for number
			for(k=1;k<=i;k++){
				printf("%d",i);
			}
		printf("\n");
	}
}