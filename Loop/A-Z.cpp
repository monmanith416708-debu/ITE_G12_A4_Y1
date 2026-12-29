#include<stdio.h>

int main(){
	int i,j,k;
	int rows=26;
	int n=5;
	for(i=1;i<=rows;i++){
		//for space
		for(j=1;j<=rows-i;j++){
			printf(" ");
		}
		//for letter
		for(k=1;k<=i;k++){
			printf("%2c",'A'+k-1);
		}
		printf("\n");
	}
	
	printf("\n\n");
	
	for(i=1;i<=n;i++){
		for(j=1;j<=n-i;j++){
			printf(" ");
		}
		for(k=1;k<=2*i-1;k++){
			printf("*");
		}
		printf("\n");
	}
	for(i=n-1;i>=1;i--){
		for(j=1;j<=n-i;j++){
			printf(" ");
		}
		for(k=1;k<=2*i-1;k++){
			printf("*");
		}
		printf("\n");
	}
	return 0;
}