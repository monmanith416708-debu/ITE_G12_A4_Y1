#include<stdio.h>
#include<math.h>

void sum(int n);
int sumofpow(int a, int n);
int main(void){
	int a,n;
	printf("Find 1+2+3+...+n! \n");
	printf("Enter(n):");
	scanf("%d",&n);
	sum(n);
	
	printf("Find a^1+a^2+a^3+...+a^n! \n");
	printf("Enter(a):");
	scanf("%d",&a);
	printf("Enter(n):");
	scanf("%d",&n);
	printf("%d",sumofpow(a,n));
}
void sum(int n){
	int s=0, i=1;
	while(i<=n){
		s=s+i;
		i++;
	}
	printf("Sum from 1 to %d = %d \n",n,s);
}
int sumofpow(int a, int n){
	int s=0;
	for(int i=1;i<=n;i++){
		s=s+pow(a,i);
		if(i<n)
		printf("%d^%d + ",a,i);
		if(i==n)
		printf("%d^%d = ",a,i);
	}
	return s;
}