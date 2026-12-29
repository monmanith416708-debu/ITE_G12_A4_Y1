#include<stdio.h>
#include<math.h>
int FacSumming(int n);
int summing(int n);
int main(){
	int n;
	printf("Find 1 + 2 + 3 + ... + n \n");
	printf("Find 1! + 2! + 3! + ... + n! \n");
	printf("Enter(n):");
	scanf("%d",&n);
	printf("%d \n",summing(n));
	printf("%d \n",FacSumming(n));
}
int summing(int n){
	int sum = 0;
	for(int i=1;i<=n;i++){
		sum += i;
		if(i<n){
			printf("%d + ",i);
		}
		if(i==n){
			printf("%d = ",i);
		}
	}
	return sum;
}

int FacSumming(int n){
	int sum = 0;
	int fac = 1;
	for(int i=1;i<=n;i++){
		fac *= i;
		sum += fac; 
		if(i<n){
			printf("%d! + ",i);
		}
		if(i==n){
			printf("%d! = ",i);
		}
	}
	return sum;
}