#include<stdio.h>

int factorial(int n);

int main(){
	int n;
	printf("Enter(a):");
	scanf("%d",&n);
	printf("Result = %d",factorial(n));
	return 0;
} 
	
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;  // Base case
    } else {
        return n * factorial(n - 1);  // Recursive case
    }
}	