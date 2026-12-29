#include<stdio.h>
#include<math.h>
int FacSumming(int n);
int main(){
	int n;
	printf("Find 1!/1 + 2!/2 + 3!/3 + ... + n!/n! \n");
	printf("Enter(n):");
	scanf("%d",&n);
	printf("%d",FacSumming(n));
}
int FacSumming(int n){
	int sum = 0;
	int fac = 1;
	int Fac;
	for(int i=1;i<=n;i++){
		fac *= i;
		Fac = fac/i;
		sum += Fac; 
		if(i<n){
			printf("%d!/%d + ",i,i);
		}
		if(i==n){
			printf("%d!/%d = ",i,i);
		}
	}
	return sum;
}