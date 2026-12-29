#include<stdio.h>
int main(){
	int a[3][4]={1,3,2,4
				,5,6,7,0
				,9,8,4,6},i,j;

	printf("Enter i:");
	scanf("%d",&i);
	printf("Enter j:");
	scanf("%d",&j);
	
	if(i<=2 && j<=3){
		printf("%d",a[i][j]);
}

	return 0;
}