#include<stdio.h>

int main(){
	int score[7];
	float average, total=0;
	printf("Teacher's Report \n");
	printf("Enter C programming score:");
	scanf("%d",&score[0]);
	printf("Enter Math score:");
	scanf("%d",&score[1]);
	printf("Enter Physic score:");
	scanf("%d",&score[2]);
	printf("Enter English score:");
	scanf("%d",&score[3]);
	printf("Enter Computer History score:");
	scanf("%d",&score[4]);
	printf("Enter Civilization score:");
	scanf("%d",&score[5]);
	printf("Enter Academic score:");
	scanf("%d",&score[6]);
	
	total = score[0]+score[1]+score[2]+score[3]+score[4]+score[5]+score[6];
	average=total/7;
	
	printf("\nStudent's Report\n");
	printf("C programming score = %d \n",score[0]);
	printf("Math score = %d \n",score[1]);
	printf("Physic score = %d \n",score[2]);
	printf("English score = %d \n",score[3]);
	printf("Computer History score = %d \n",score[4]);
	printf("Civilization score = %d \n",score[5]);
	printf("Academic score = %d \n",score[6]);
	printf("Total score = %.2f \n",total);
	printf("Average = %.2f \n",average);
	return 0;
}