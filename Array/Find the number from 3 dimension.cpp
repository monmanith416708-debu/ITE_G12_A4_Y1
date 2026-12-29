#include<stdio.h>

int main(){
	int a[2][2][3];
	int i,j,k; // i=layer, j=row, k=column
	
	printf("Input value of number! \n");
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			for(k=0;k<3;k++){
				printf("Value:");
				scanf("%d",&a[i][j][k]);
			}
			printf("\n");
		}
		printf("\n\n");
	}
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			for(k=0;k<3;k++){
	printf("%8d ",a[i][j][k]);
			}
		printf("\n");
		}
		printf("\n\n");
	}
	
	printf("Find the number! \n");
	printf("Enter i:");
	scanf("%d",&i);
	printf("Enter j:");
	scanf("%d",&j);
	printf("Enter k:");
	scanf("%d",&k);
	printf("The number is %d",a[i][j][k]);
	return 0;
}