#include<stdio.h>
#include<string.h>
int main(){
	
	const char username1[30]="Monmanith";
	const char username2[30]="Rundalis";
	const char username3[30]="Moungseyha";
	const char username4[30]="Rethcheiya";
	
	const char password1[30]="Monmanith123@@";
	const char password2[30]="Rundalis123@@";
	const char password3[30]="Moungseyha123@@";
	const char password4[30]="Rethcheiya123@@";
	
	const char cardnumber1[20]="12345678";
	const char cardnumber2[20]="12345678";
	const char cardnumber3[20]="12345678";
	const char cardnumber4[20]="12345678";
	
	int attempts=3;
	int age;
	char inputus[30];
	char inputpw[30];
	char cardnum[20];
	
	printf("Input your username:");
	scanf("%s",&inputus);
	printf("Input your password:");
	scanf("%s",&inputpw);
	printf("Input your age:");
	scanf("%d",&age);
	printf("Input your card's number:");
	scanf("%s",&cardnum);
	
	if(!(strcmp(inputus,username1)==0 
	|| 
	strcmp(inputus,username2)==0 
	|| 
	strcmp(inputus,username3)==0 
	|| 
	strcmp(inputus,username4)==0)){
		printf("Username is incorrect. \n",inputus);
		
	}


	if(!(strcmp(inputpw,password1)==0 
	|| 
	strcmp(inputpw,password2)==0 
	|| 
	strcmp(inputpw,password3)==0 
	|| 
	strcmp(inputpw,password4)==0)){
		printf("Password is incorrect. \n",inputpw);
	}
	if(age>=0&&age<18){
		printf("Your age is under 18. \n",age);
	}
	if(!(strcmp(cardnum,cardnumber1)==0 
	|| 
	strcmp(cardnum,cardnumber2)==0 
	|| 
	strcmp(cardnum,cardnumber3)==0 
	|| 
	strcmp(cardnum,cardnumber4)==0)){
		printf("Card's number is incorrect. \n",cardnum);
	}
	

	
	while(
	(!(strcmp(inputus,username1)==0 
	|| 
	strcmp(inputus,username2)==0 
	|| 
	strcmp(inputus,username3)==0 
	|| 
	strcmp(inputus,username4)==0))){
	printf("Try again to input your name! \n");
	printf("Input your username:");
	scanf("%s",&inputus);
	attempts--;
	if(!(attempts==0)){
		continue;
	}
	else{
		if(attempts==0 &&
	(!(strcmp(inputus,username1)==0 
	|| 
	strcmp(inputus,username2)==0 
	|| 
	strcmp(inputus,username3)==0 
	|| 
	strcmp(inputus,username4)==0))){
			printf("You need to put your mind in trash can! \n",attempts);
			return 0;
		}
	break;
	
}}
	attempts=3;
	while(
	(!(strcmp(inputpw,password1)==0 
	|| 
	strcmp(inputpw,password2)==0 
	|| 
	strcmp(inputpw,password3)==0 
	|| 
	strcmp(inputpw,password4)==0))){
	printf("Try again to input your password! \n");
	printf("Input your password:");
	scanf("%s",&inputpw);
	attempts--;
	if(!(attempts==0)){
		continue;
	}
	else{
		if(attempts==0&&
	(!(strcmp(inputpw,password1)==0 
	|| 
	strcmp(inputpw,password2)==0 
	|| 
	strcmp(inputpw,password3)==0 
	|| 
	strcmp(inputpw,password4)==0))){
	printf("You need to put your mind in trash can! \n",attempts);
	return 0;
		}
		break;
	}
	}
				
	attempts=3;
	while(age>=0&&age<18) {
	printf("Try again to input your age! \n");
	printf("Input your age:");
	scanf("%d",&age);
	attempts--;
		if(!(attempts==0)){
			continue;
		}
		else{
		if(attempts==0&&(age>=0&&age<18)) {
		printf("You need to put your mind in trash can! \n");
		return 0;
		}
		break;		
	}
}
	
	attempts=3;
	while(
	(!(strcmp(cardnum,cardnumber1)==0 
	|| 
	strcmp(cardnum,cardnumber2)==0 
	|| 
	strcmp(cardnum,cardnumber3)==0 
	|| 
	strcmp(cardnum,cardnumber4)==0))
	){
	printf("Try again to input your card's number! \n");
	printf("Input your card's number:");
	scanf("%s",&cardnum);
	attempts--;
	if(!(attempts==0)){
		continue;
	}
	else{
		if(attempts==0&&
	(!(strcmp(cardnum,cardnumber1)==0 
	|| 
	strcmp(cardnum,cardnumber2)==0 
	|| 
	strcmp(cardnum,cardnumber3)==0 
	|| 
	strcmp(cardnum,cardnumber4)==0))){
			printf("You need to put your mind in trash can! \n");
			return 0;
		}
		break;		
	}
	}
	
	if(
	!(attempts==0)
	&&
	(strcmp(inputus,username1)==0 
	|| 
	strcmp(inputus,username2)==0 
	|| 
	strcmp(inputus,username3)==0 
	|| 
	strcmp(inputus,username4)==0)
		&& 
	(strcmp(inputpw,password1)==0 
	|| 
	strcmp(inputpw,password2)==0 
	|| 
	strcmp(inputpw,password3)==0 
	|| 
	strcmp(inputpw,password4)==0)
		&&
	(age>=18)
		&&
	(strcmp(cardnum,cardnumber1)==0 
	|| 
	strcmp(cardnum,cardnumber2)==0 
	|| 
	strcmp(cardnum,cardnumber3)==0 
	|| 
	(strcmp(cardnum,cardnumber4))==0)
	)
	
	{
	printf("You can vote now! \n",inputus,inputpw,age,cardnum);	
}

	if(
	attempts==0&&
	(!(strcmp(inputus,username1)==0 
	|| 
	strcmp(inputus,username2)==0 
	|| 
	strcmp(inputus,username3)==0 
	|| 
	strcmp(inputus,username4)==0)) 
	
	||                             
	(!(strcmp(inputpw,password1)==0 
	|| 
	strcmp(inputpw,password2)==0 
	|| 
	strcmp(inputpw,password3)==0 
	|| 
	strcmp(inputpw,password4)==0)) 
	
	||
	
	(age>=0&&age<18) 
	
	||	
	
	(!(strcmp(cardnum,cardnumber1)==0 
	|| 
	strcmp(cardnum,cardnumber2)==0 
	|| 
	strcmp(cardnum,cardnumber3)==0 
	|| 
	strcmp(cardnum,cardnumber4)==0)))
	{
	printf("You can't vote now! \n",inputus,inputpw,age,cardnum);
	}



	
	return 0;
} 