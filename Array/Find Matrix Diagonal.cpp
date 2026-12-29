#include<stdio.h>

int main(){
	int n,m;
	//Main Diagonal left to right, Secondary Diagonal right to left
	printf("Calculation Matrix Diagonal! \n");
	printf("Input size of array of matrix (n max 10):");
	scanf("%d",&n);
	printf("Input size of array of matrix (m max 10):");
	scanf("%d",&m);
	if(n<=0 || m<=0){
		printf("The array's size is invalid! \n");
		return 0;
	}
	int i,j;
	int matrix[n][m];
	int sumMain=0;
	int sumSecon=0;
	
	if(n==m){
	for(i=0;i<n;i++){		
			printf("Input value of matrix:");
			scanf("%d",&matrix[i][j]);
		}
		printf("\n");
	}
	else{
		printf("We cannot calculate! \n");
		return 0;
	}
	
	//Formular of Diagonal's summing(n=m)
	for(i=0;i<n;i++){
	sumMain += matrix[i][i];
	sumSecon += matrix[i][n-1 -i];
}
	
	for(i=0;i<n;i++){
		for(j=0;j<m;j++){
			printf("%8d",matrix[i][j]);
		}
		printf("\n");
	}
	
	printf("Sum of Main Diagonal = %d \n",sumMain);
	printf("Sum of Secondary Diagonal = %d \n",sumSecon);
	return 0;
}