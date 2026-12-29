#include<stdio.h>
#include<math.h>
#include<string.h>

int main(){
	float KHR,USD,AUD,JPY,GBP,khr,usd,aud,jpy,gbp;
	
	const char currencycam[]="KHR";
	const char currencyus[]="USD";
	const char currencyau[]="AUD";
	const char currencyjp[]="JPY";
	const char currencyuk[]="GBP";
	
	const char answer1[]="Yes";
	const char answer2[]="No";
	
	const char username1[]="Mark";
	
	const char password1[]="123456";
	
	
	const char username2[]="Macy";
	const char password2[]="234567";
	
	const char username3[]="Huang";
	const char password3[]="345678";
	
	char currency[10],username[20],password[10],answer[10];
	
	int attempts;
	
	printf("Enter username:");
	scanf("%s",&username);
	printf("Enter password:");
	scanf("%s",&password);
	
	while(((strcmp(username,username1)==0) && (strcmp(password,password1)==0)) || ((!(strcmp(username,username1)==0)) || (!(strcmp(password,password1)==0)))){
	if((strcmp(username,username1)==0) && (strcmp(password,password1)==0)){
		printf("Which currency you want to stay? \n");
		printf("Enter currency:");
	 	scanf("%s",&currency);
	 	while(strcmp(currency,currencycam)==0 || !(strcmp(currency,currencycam)==0)){
	 		if(strcmp(currency,currencycam)==0){ 
	 			printf("Exchange currency:");
	 			scanf("%s",&currency);
			while((strcmp(currency,currencycam)==0 || strcmp(currency,currencyus)==0 || strcmp(currency,currencyau)==0 || strcmp(currency,currencyjp)==0 || strcmp(currency,currencyuk)==0) || 
			(!(strcmp(currency,currencycam)==0) && !(strcmp(currency,currencyus)==0) && !(strcmp(currency,currencyau)==0) && !(strcmp(currency,currencyjp)==0) && !(strcmp(currency,currencyuk)==0))){
				if(strcmp(currency,currencycam)==0 || strcmp(currency,currencyus)==0 || strcmp(currency,currencyau)==0 || strcmp(currency,currencyjp)==0 || strcmp(currency,currencyuk)==0){
					khr=2000000; 	usd=1000;	attempts=10;
		 		while(attempts--,(strcmp(currency,currencycam)==0 || strcmp(currency,currencyus)==0 || strcmp(currency,currencyau)==0 || strcmp(currency,currencyjp)==0 || strcmp(currency,currencyuk)==0)){	
	 					printf("Enter your money:");
						scanf("%f",&KHR);
				USD=KHR/4100;	JPY=KHR*150/4100;	AUD=1.52*KHR/4100;	GBP=0.79*KHR/4100;	KHR=KHR;
				khr=khr-KHR;
				if(khr>0){
					
					if(strcmp(currency,currencycam)==0){
						printf("Your exchange money is: %.2f \n",KHR);
					}
					if(strcmp(currency,currencyus)==0){
						printf("Your exchange money is: %.2f \n",USD);
					}
					if(strcmp(currency,currencyau)==0){
						printf("Your exchange money is: %.2f \n",AUD);
					}
					if(strcmp(currency,currencyjp)==0){
						printf("Your exchange money is: %.2f \n",JPY);
					}
					if(strcmp(currency,currencyuk)==0){
						printf("Your exchange money is: %.2f \n",GBP);
					}
					printf("Do you want to continue exchange?(Yes or No) \n");
					printf("Enter your answer:");
					scanf("%s",&answer);
					}
					if((strcmp(answer,answer1)==0) && khr>0){
						continue;
					}
					if((strcmp(answer,answer2)==0) && khr>0){
						printf("The ended of exchange! \n");
						return 0;
					}
					if(!(strcmp(answer,answer1)==0) && !(strcmp(answer,answer2)==0) && khr>0){
						printf("You are out of system! \n");
					}	
				if(khr==0){
					if(strcmp(currency,currencycam)==0){
						printf("Your exchange money is: %.2f \n",KHR);
					}
					if(strcmp(currency,currencyus)==0){
						printf("Your exchange money is: %.2f \n",USD);
						}
					if(strcmp(currency,currencyau)==0){
						printf("Your exchange money is: %.2f \n",AUD);
						}
					if(strcmp(currency,currencyjp)==0){
						printf("Your exchange money is: %.2f \n",JPY);
						}
					if(strcmp(currency,currencyuk)==0){
						printf("Your exchange money is: %.2f \n",GBP);
						}	
					}
					
				if(khr<0){
						printf("Your money is not avaliable! \n");
					}
					return 0;	
		 		}
		 	}
		
		if((!(strcmp(currency,currencycam)==0)) && (!(strcmp(currency,currencyus)==0)) && (!(strcmp(currency,currencyau)==0)) && (!(strcmp(currency,currencyjp)==0)) && (!(strcmp(currency,currencyuk)==0))){
			attempts=3;
		while(attempts-- , ((!(strcmp(currency,currencycam)==0)) && (!(strcmp(currency,currencyus)==0)) && (!(strcmp(currency,currencyau)==0)) && (!(strcmp(currency,currencyjp)==0)) && (!(strcmp(currency,currencyuk)==0)))){
		if((!(attempts==0)) && ((!(strcmp(currency,currencycam)==0)) && (!(strcmp(currency,currencyus)==0)) && (!(strcmp(currency,currencyau)==0)) && (!(strcmp(currency,currencyjp)==0)) && (!(strcmp(currency,currencyuk)==0)))){
			printf("Try to input your currency again! \n");
			printf("Exchange currency:");
	 		scanf("%s",&currency);	
		}
		if(attempts==0 && ((!(strcmp(currency,currencycam)==0)) && (!(strcmp(currency,currencyus)==0)) && (!(strcmp(currency,currencyau)==0)) && (!(strcmp(currency,currencyjp)==0)) && (!(strcmp(currency,currencyuk)==0)))){
	 		printf("Your currency is not avaliable! \n");
	 		return 0;
		}
	}
		}
						
}
	}
	
if((!(strcmp(currency,currencycam)==0))){
		attempts=3;
		while(attempts--, ((!(strcmp(currency,currencycam)==0)) )){
		if(!(attempts==0) || (!(strcmp(currency,currencycam)==0))){ 
			printf("Try to input your currency again! \n");
			printf("Enter currency:");
	 		scanf("%s",&currency);	
		}
	
		if(attempts==0 && ((!(strcmp(currency,currencycam)==0)))){
			printf("Your currency is not avaliable! \n");
	 		return 0;	
	 			}
			}
	 }
}
	}
	
	if((!(strcmp(username,username1)==0)) || (!(strcmp(password,password1)==0))){
		attempts=3;
			while((!(strcmp(username,username1)==0)) || (!strcmp(password,password1)==0),attempts--){
			if(!(strcmp(username,username1)==0) && strcmp(password,password1)==0 && !(attempts==0)){
				printf("Try to input your username again! \n");
				printf("Enter username:");
				scanf("%s",&username);		
			}
			if(!(strcmp(password,password1)==0) && strcmp(username,username1)==0 && !(attempts==0)){
				printf("Try to input your password again! \n");
				printf("Enter password:");
				scanf("%s",&password);
			}
			if((!(strcmp(username,username1)==0))&&(!(strcmp(password,password1)==0)) && !(attempts==0)){
					printf("Try to input your username and password again! \n");
					printf("Enter username:");
					scanf("%s",&username);
					printf("Enter password:");
					scanf("%s",&password);		
			}
			if(attempts==0&&((!(strcmp(username,username1)==0)) || (!(strcmp(password,password1)==0)))){
			printf("You can not continue! \n");
			return 0;
		}
	}

}
	}
	
	return 0;
}