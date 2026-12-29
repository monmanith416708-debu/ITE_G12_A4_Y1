#include<stdio.h>
#include<string.h>
#include<unistd.h>
int main(){
	const char press[]="press";
	char button[10];
	int elevatorfloor[4];
	int floorsuggest[4];
	float weight;
	int i,j;
	printf("Button:");
	scanf("%s",&button);
	
	//Before People Enter
	if(strcmp(button,press)==0){
		printf("Elevator's Floor:");
		scanf("%d",&elevatorfloor[i]);
		printf("Suggesting Elevator's Floor:");
		scanf("%d",&elevatorfloor[j]);
	
		if(elevatorfloor[i]==elevatorfloor[j]){
			sleep(2);
			printf("Door Opening! \n");
			sleep(4);
		}
		if(elevatorfloor[i]<elevatorfloor[j]){
			for(;elevatorfloor[i]<elevatorfloor[j];elevatorfloor[i]++){
				sleep(2);
				printf("Please Waiting! \n");
				sleep(2);
			}
			printf("Door Opening! \n");
			sleep(4);
		}
		if(elevatorfloor[i]>elevatorfloor[j]){
			for(;elevatorfloor[i]>elevatorfloor[j];elevatorfloor[i]--){
				sleep(2);
				printf("Please Waiting! \n");
				sleep(2);
			}
			printf("Door Opening! \n");
			sleep(4);
		}
	}
			
	//After People Enter

	printf("Floor Suggesting:");
	scanf("%d",&floorsuggest[i]);

	printf("Enter Weight:");
	scanf("%f",&weight);

	if(floorsuggest[i]>elevatorfloor[j] && weight<=500){
		sleep(2);
		printf("Door Closed! \n");
		for(;floorsuggest[i]>elevatorfloor[j];elevatorfloor[j]++){
			sleep(2);
			printf("Please Waiting! \n");
			sleep(2);
		}
		printf("Door Opening! \n");
		sleep(4);
	}
	if(floorsuggest[i]<elevatorfloor[j] && weight<=500){
		sleep(2);
		printf("Door Closed! \n");
		for(;floorsuggest[i]<elevatorfloor[j];elevatorfloor[j]--){
			sleep(2);
			printf("Please Waiting! \n");
			sleep(2);
		}
		printf("Door Opening! \n");
		sleep(4);
	}
	
			
	return 0;
}