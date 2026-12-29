#include<stdio.h>

int main(){
	int num,i,I;
	
	printf("Enter a positive number:");
	scanf("%d",&num);
	
	if(num<=0){
		goto error;
	}
	
	printf("You entered: %d \n",num);
	goto end;
	
	error:
		printf("Error: Number must be positive! \n");
		
	end:
		printf("Program finished. \n");
	
	for(i=1;i<=10;i++){
		if(i>6){
			break;
		}
		printf("%d",i);
	}
	printf("\n Program finished using break. \n");
	
	for(I=1;I<=10;I++){
		if(I%2 !=0){
			continue;
		}
		printf("%d",I);
	}
	printf("\n Program finished using continue. \n");
	return 0;
}