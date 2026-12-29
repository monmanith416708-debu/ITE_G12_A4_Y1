#include<stdio.h>

int main (){
	int a[2][3][3];
	printf("Calculate Matrix's Diagonal! \n");
	int i,j,k;
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			for(k=0;k<3;k++){
				printf("Enter value:");
				scanf("%d",&a[i][j][k]);
			}
		}
	}
	
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			for(k=0;k<3;k++){
				printf("%8d",a[i][j][k]);
			}
			printf("\n");
		}
		printf("\n\n");
	}
	
	printf("Count diagonal number of First layer (Main and Secon)! \n");//Main = left to right, Secon = right to left
	for(i=0;i<2;i++){
	printf("For first layer! \n");
		printf("Main:");
		for(i=0;i<1;i++){
			for(j=0;j<3;j++){
				for(k=0;k<1;k++){
					printf("%4d",a[i][j][j]);
				}
			}
		}
		printf("\nSecon:");
		for(i=0;i<1;i++){
			for(j=0;j<3;j++){
				for(k=0;k<1;k++){
					printf("%4d",a[i][j][3-1-j]);
				}
			}
		}
		
	printf("\nFor second layer! \n");
		printf("Main:");
		for(i=1;i<2;i++){
			for(j=0;j<3;j++){
				for(k=0;k<1;k++){
					printf("%4d",a[i][j][j]);
				}
			}
		}
		printf("\nSecon:");
		for(i=1;i<2;i++){
			for(j=0;j<3;j++){
				for(k=0;k<1;k++){
					printf("%4d",a[i][j][3-1-j]);
				}
			}
		}
	}
	
	int opt;
	printf("\nChoose the way to calculate:");
	scanf("%d",&opt);
	switch(opt){
					case 1:{
	int sumMain = 0;
	int sumSecon = 0;
	printf("\nSum Main and Secon of Diagonal! \n");
	printf("For first layer! \n");
	for(i=0;i<1;i++){
		for(j=0;j<3;j++){
			for(k=0;k<1;k++){
		sumMain += a[i][j][j];
		sumSecon += a[i][j][3-1-j];
			}
		}
	printf("Main summing = %d \n",sumMain);
	printf("Secon summing = %d \n",sumSecon);
	}

	sumMain = 0;
	sumSecon = 0;
	printf("For second layer! \n");
	for(i=1;i<2;i++){
		for(j=0;j<3;j++){
			for(k=0;k<1;k++){
		sumMain += a[i][j][j];
		sumSecon += a[i][j][3-1-j];
			}
		}
	printf("Main summing = %d \n",sumMain);
	printf("Secon summing = %d \n",sumSecon);		
	}
	break;
}
	
				case 2:{
	int minusMain=a[0][0][0];
	int minusSecon=a[0][0][3-1-j];
	int MinusMain;
	int MinusSecon;
	printf("\nMinus Main and Secon of Diagonal! \n");
	printf("For first layer! \n");
	for(i=0;i<1;i++){
		for(j=0;j<3;j++){
			for(k=0;k<1;k++){
		MinusMain = minusMain - a[i][1][1] - a[i][2][2];
		MinusSecon = minusSecon - a[i][1][3-1-j] - a[i][2][3-1-j];
			}
		}
	printf("Main minusing = %d \n",MinusMain);
	printf("Secon minusing = %d \n",MinusSecon);
	}

	minusMain = a[1][0][0];
	minusSecon = a[1][0][3-1-j];
	MinusMain;
	MinusSecon;
	printf("For second layer! \n");
	for(i=1;i<2;i++){
		for(j=0;j<3;j++){
			for(k=0;k<1;k++){
		MinusMain = minusMain - a[i][1][1] - a[i][2][2];
		MinusSecon = minusSecon - a[i][1][3-1-j] - a[i][2][3-1-j];
			}
		}
	printf("Main minusing = %d \n",MinusMain);
	printf("Secon minusing = %d \n",MinusSecon);		
	}
	break;
}
					case 3:{
	int mulMain=1;
	int mulSecon=1;
	printf("\nMultiplicate Main and Secon of Diagonal! \n");
	printf("For first layer! \n");
	for(i=0;i<1;i++){
		for(j=0;j<3;j++){
			for(k=0;k<1;k++){
		mulMain *= a[i][j][j];
		mulSecon *= a[i][j][3-1-j];
			}
		}
	printf("Main multiplicating = %d \n",mulMain);
	printf("Secon multiplicating = %d \n",mulSecon);
	}

	mulMain=1;
	mulSecon=1;
	printf("For second layer! \n");
	for(i=1;i<2;i++){
		for(j=0;j<3;j++){
			for(k=0;k<1;k++){
		mulMain *= a[i][j][j];
		mulSecon *= a[i][j][3-1-j];
			}
		}
	printf("Main multiplicating = %d \n",mulMain);
	printf("Secon multiplicating = %d \n",mulSecon);		
	}
	break;
}
			
				case 4:{
	float divMain=a[0][0][0];
	float divSecon=a[0][0][3-1-j];
	float DivMain;
	float DivSecon;
	
	printf("\nDivide Main and Secon of Diagonal! \n");
	printf("For first layer! \n");
	for(i=0;i<1;i++){
		for(j=0;j<3;j++){
			for(k=0;k<1;k++){
		DivMain = divMain/a[i][1][1]/a[i][2][2]; 
		DivSecon = divSecon/a[i][1][3-1-j]/a[i][2][3-1-j] ;
			}
		}
	printf("Main dividing = %f \n",DivMain);
	printf("Secon dividing = %f \n",DivSecon);
	}

	divMain=a[1][0][0];
	divSecon=a[1][0][3-1-j];
	printf("For second layer! \n");
	for(i=1;i<2;i++){
		for(j=0;j<3;j++){
			for(k=0;k<1;k++){
		DivMain = divMain/a[i][1][1]/a[i][2][2];
		DivSecon = divSecon/a[i][1][3-1-j]/a[i][2][3-1-j];
			}
		}
	printf("Main dividing = %f \n",DivMain);
	printf("Secon dividing = %f \n",DivSecon);		
	}
	break;
	}
}
	return 0;
}