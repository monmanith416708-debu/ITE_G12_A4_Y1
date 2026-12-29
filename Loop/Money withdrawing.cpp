D#include<stdio.h>
#include<string.h>
#include<math.h>

int main(){
	float KHR,JPY,USD,AUD,GBP,usd,jpy,aud,gbp,I;	//KHR=Cambodia currency,JPY=Japan currency, USD=United state currency, AUD=Australia currency, GBP=United Kindom	//money in KHR
	const char currencycam[20]="KHR";
	const char currencyus[20]="USD";
	const char currencyuk[20]="GBP";
	const char currencyjp[20]="JPY";
	const char currencyau[20]="AUD";
	char currency[20];
	float khr=1000000;
	int attempts=10;

	/*USD=KHR/4100;	USD=JPY/150;	USD=GBP/0.79;	USD=AUD/1.52;
	KHR=USD*4100;	KHR=150*JPY/4100;	KHR=1.52*AUD/4100;	KHR=4100*GBP/0.79;
	JPY=KHR*150/4100;	JPY=USD*150;	JPY=GBP*0.79/150;	JPY=AUD*1.52/150;
	GBP=0.79*KHR/4100;	GBP=0.79*JPY/150;	GBP=USD*0.79;	GBP=0.79*AUD/1.52;
	AUD=1.52*KHR/4100;	AUD=1.52*JPY/150;	AUD=0.79*GBP/1.52;	AUD=USD*1.52;*/	

	printf("What currency do you want to withdraw your money (KHR, USD, JPY, AUD, GBP)? \n");
	printf("Enter currency:");
	scanf("%s",&currency);
	
	if(strcmp(currency,currencycam)==0){
		while(attempts--,(strcmp(currency,currencycam)==0)){
			printf("Enter money:");
			scanf("%f",&KHR);
			khr=khr-KHR;
			if(khr>0&&(!(attempts==0))){
				printf("You succeed! \n");
				continue;
			}
			if(khr>0&&(attempts==0)){
				printf("You can not continue! \n");
			}
			if(khr<0){
				printf("Your money is not avaliable! \n");	
			}
			if(khr==0){
				printf("You succeed! \n");
			}
			
				return 0;
		}
	}
			
	if(strcmp(currency,currencyus)==0){
		khr=1000000;
		usd=khr/4100;
		attempts=10;
		while(attempts--,(strcmp(currency,currencyus)==0)){
			printf("Enter money:");
			scanf("%f",&USD);
			usd=usd-USD;
			if(usd>0&&(!(attempts==0))){
				printf("You succeed! \n");
				continue;
			}
			if(attempts==0){
				printf("You can not continue! \n");
			}
			if(usd==0){
				printf("You succeed! \n");
			}
			if(usd<0){
				printf("Your money is no avaliable! \n");
			}
				return 0;
		}	
	}
	
	if(strcmp(currency,currencyjp)==0){
		khr=1000000;
		jpy=150*khr/4100;
		attempts=10;
		while(attempts--,(strcmp(currency,currencyjp)==0)){
			printf("Enter money:");
			scanf("%f",&JPY);
			jpy=jpy-JPY;
			if(jpy>0&&(!(attempts==0))){
				printf("You succeed! \n");
				continue;
			}
			if(attempts){
				printf("You can not continue! \n");
			}
			if(jpy==0){
				printf("You succeed! \n");
			}
			if(jpy<0){
				printf("Your money is no avaliable! \n");
			}
		return 0;
		}	
	}
	
	if(strcmp(currency,currencyau)==0){
		khr=1000000;
		aud=khr*1.52/4100;
		attempts=10;
		while(attempts--,(strcmp(currency,currencyau)==0)){
			printf("Enter money:");
			scanf("%f",&AUD);
			aud=aud-AUD;
			if(aud>0&&(!(attempts==0))){
				printf("You succeed! \n");
				continue;
			}
			if(attempts==0){
				printf("You can not continue! \n");
			}
			if(aud==0){
				printf("You succeed! \n");
			}
			if(aud<0){
				printf("Your money is no avaliable! \n");
			}
				return 0;
		}	
	}
	
	if(strcmp(currency,currencyuk)==0){
		khr=1000000;
		gbp=khr*0.79/4100;
		attempts=10;
		while(attempts--,(strcmp(currency,currencyuk)==0)){
			printf("Enter money:");
			scanf("%f",&GBP);
			gbp=gbp-GBP;
			if(gbp>0&&(!(attempts==0))){
				printf("You succeed! \n");
				continue;
			}
			if(attempts==0){
				printf("You can not continue! \n");
			}
			if(gbp==0){
				printf("You succeed! \n");
			}
			if(gbp<0){
				printf("Your money is no avaliable! \n");
			}
				return 0;
		}		
	}
	else{
		printf("Your currecy is not avalible! \n");
	}
	return 0;
}