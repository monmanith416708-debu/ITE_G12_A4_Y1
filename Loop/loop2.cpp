#include<stdio.h>
#include<math.h>

int main(){
	float angle,result;
	int choice;
	printf("Trigomentric Calulator \n");
	printf("1.Sin \n");
	printf("2.Cos \n");
	printf("3.Tan \n");
	printf("4.Cot \n");
	printf("0.Exit \n");
	do{
	printf("Enter choice:");
	scanf("%d",&choice);
	if(choice==0){
		printf("...Exit...\n");\
		break;
	}
		printf("Enter angle in degrees:");
		scanf("%f",&angle);	
	float radian = angle*M_PI/180; //M_PI = 3.14 in dev 
	switch(choice){
		case 1: result = sin(radian);
		printf("1.Sin(%f)=%f \n",angle,result);
		break;
		
		case 2: result = cos(radian);
		printf("2.Cos(%f)=%f \n",angle,result);
		break;
		
		case 3: result = tan(radian);
		if(cos(radian)==0){
			printf("3.Tan(%f) is underfound! \n",angle);
		}
		else{
		printf("3.Tan(%f)=%f \n",angle,result);
	}
		break;
		
		case 4: result = 1/tan(radian);
		if(sin(radian)==0){
			printf("4.Cot(%f) is underfound! \n",angle);
		}
		else{
		printf("4.Cot(%f)=%f \n",angle,result);
	}
		break;
		default: printf("Invalid choice. Please try again! \n");
	}
	}while(choice != 0);
	
	return 0;
}