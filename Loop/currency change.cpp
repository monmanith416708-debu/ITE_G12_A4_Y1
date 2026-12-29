#include<stdio.h>
#include<math.h>

int mani(){
	float USD,KHR,AUD,GBP,JPY;
	int choice=1;
	printf("Enter your money in USD:");
	scanf("%f",&USD);
	
	printf("What currency you want to change (KHR, AUD, GBP, JPY)? \n");
	printf("1.KHR for Cambodia. \n");
	printf("2.AUD for Australia. \n");
	printf("3.GBP for United Kingdom. \n");
	printf("4.JPY for Japan. \n");
	printf("5.USD for United state. \n");
	
	for(choice=1;choice<=10;choice++){
		printf("Enter your currecy choice (1-5)):");
		scanf("%d",&choice);
		switch(choice){
			case1:
				KHR = 4100*USD;
				printf("Your money is : %f \n",KHR);
			case2:
				AUD = USD*1.52;
				printf("Your money is : %f \n",AUD);
			case3:
				GBP = USD*0.79;
				printf("Your money is : %f \n",GBP);
			case4:
				JPY = USD*150;
				printf("Your money is : %f \n",JPY);
			case5:
				USD=USD;
				printf("Your money is : %f \n",USD);
		}
		
	}
	return 0;
}