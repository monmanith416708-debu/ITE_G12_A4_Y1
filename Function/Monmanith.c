#include<stdio.h>
#include"Monmanith.h"

int main(){
	printf("1. a + b \n");
	printf("2. a - b \n");
	printf("3. a * b \n");
	printf("4. a / b \n");
	printf("5. n! \n");
	printf("6. 1 + 2 + 3 + ... + n \n");
	
	int choice;
	float a,b;
	int n;
	
	printf("Enter(choice):");
	scanf("%d",&choice);
	
	switch(choice){
		case 1:{
	printf("Enter(a):");
	scanf("%f",&a);
	printf("Enter(b):");
	scanf("%f",&b);
			printf("%.2f + %.2f = %.2f ",a,b,addnumber1(a,b));
			break;
		}
		
		case 2:{
	printf("Enter(a):");
	scanf("%f",&a);
	printf("Enter(b):");
	scanf("%f",&b);	
			printf("%.2f - %.2f = %.2f ",a,b,addnumber3(a,b));
			break;
		}
		
		case 3:{
	printf("Enter(a):");
	scanf("%f",&a);
	printf("Enter(b):");
	scanf("%f",&b);
			printf("%.2f * %.2f = %.2f ",a,b,addnumber2(a,b));	
			break;
		}
		
		case 4:{
	printf("Enter(a):");
	scanf("%f",&a);
	printf("Enter(b):");
	scanf("%f",&b);
	if(b==0){
		printf("Unfound! \n");
	}
	else{
			printf("%.2f / %.2f = %.2f ",a,b,addnumber4(a,b));
		}
			break;
		}
		
		case 5:{
	printf("Enter(n):");
	scanf("%d",&n);
			printf("%d! = %d",n,factorial(n));
			break;
		}
		
		case 6:{
	printf("Enter(n):");
	scanf("%d",&n);	
			for(int i=1;i<=n;i++){
				if(i<n){
					printf("%d + ",i);
				}
				if(i==n){
					printf("%d = ",i);
				}
			}
			printf("%d",summing(n));	
			break;
		}
	}
	return 0;
}