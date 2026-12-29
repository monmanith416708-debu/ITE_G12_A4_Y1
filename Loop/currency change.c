#include<stdio.h>
#include<math.h>

int main(){
	float USD,KHR,AUD,GBP,JPY;
	int choice=1;
	int attempts=6;
	printf("Enter your money in USD:");
	scanf("%f",&USD);
	
	printf("What currency you want to change (KHR, AUD, GBP, JPY)? \n");
	printf("1.KHR for Cambodia. \n");
	printf("2.AUD for Australia. \n");
	printf("3.GBP for United Kingdom. \n");
	printf("4.JPY for Japan. \n");
	printf("5.USD for United state. \n");
	
	while(1,attempts--){
		if((!(attempts==0))){
		printf("Enter your currecy choice (1-5):");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				KHR = 4100*USD;
				printf("Your money is : %.2f KHR \n\n",KHR);
				break;
			case 2:
				AUD = USD*1.52;
				printf("Your money is : %.2f AUD \n\n",AUD);
				break;
			case 3:
				GBP = USD*0.79;
				printf("Your money is : %.2f GBP \n\n",GBP);
				break;
			case 4:
				JPY = USD*150;
				printf("Your money is : %.2f JPY \n\n",JPY);
				break;
			case 5:
				USD=USD;
				printf("Your money is : %.2f USD \n\n",USD);
				break;
			}
		
	}
	else{
		if(attempts==0){
			printf("Currecy programe ended! \n");
		}
	}
}
	return 0;
}