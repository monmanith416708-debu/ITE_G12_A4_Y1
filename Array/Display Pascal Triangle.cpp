#include<stdio.h>
#define MAX 16
//#include<conio.h>
int main(){
	int n,i,j;
	int a[MAX][MAX];
	
	printf("Display Pascal Triangle Shape! \n");
	printf("Enter a value (number of rows<=15):");
	scanf("%d",&n);
	
	if(n<=0){
		printf("Invalid value! \n");
		return 0;
	}
	if(n>=15){
		printf("It is too big to display on screen! \n");
		return 0;
	}
	for(int i=0;i<=n;i++){
		a[i][0]=a[i][i]=1;
	}
	for(int i=2;i<=n;i++){
		for(int j=1;j<i;j++){
		a[i][j]=a[i-1][j-1]+a[i-1][j];
	}
}
	for(int i=0;i<=n;i++){
		printf("\n");
		for(j=0;j<=i;j++){
			printf("%d \t",a[i][j]);
		}
	}
	return 0;
}