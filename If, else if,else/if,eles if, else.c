#include<stdio.h>
#include<string.h>
int main(){
	/*int a,b;
	printf("Input your number:");
	scanf("%d",&a);
	printf("Input your number:");
	scanf("%d",&b);
	if(a>b){
		printf("%d>%d \n",a,b);
	}
	else if(a<b){
		printf("%d<%d \n",a,b);
	}
	else{
		printf("%d=%d \n",a,b);
	}
	
	const char username1[20]="Monmanith";
	const char username2[20]="Vangyuth";
	const char username3[20]="Nornkimheng";
	
	const char password1[30]="monmanith12345";
	const char password2[30]="vangyuth12345";
	const char password3[30]="nornkimheng12345";
	
	char inputusername[20];
	char inputpassword[30];
	
	printf("Enter your username:");
	scanf("%s",&inputusername);
	printf("Enter your password:");
	scanf("%s",&inputpassword);
	
	if(strcmp(username1,inputusername)==0){
		if(strcmp(password1,inputpassword)==0){
			printf("Username is correct \n");	
		}
		else {
			printf("Username is incorrect \n");
		}
	}
	else {
		printf("Username is incorrect \n");
	}
	
	int age;
	printf("Input your age:");
	scanf("%d",&age);
	
	if (age<=0){
		printf("Your age %d is wrong \n",age);
	}
	if(age>0){
		if(age>=18){
			printf("Your age %d has right to vote \n",age);
		}
		printf("Your age %d hasn't right to vote \n",age);
	}
	
	float score;
	printf("Enter your score: ");
	scanf("%f",&score);
	
	if(score>=50){
		printf("You passed \n",score);
	}
	else {
		printf("You failed \n",score);
	}
	
	int score;
	printf("Enter your score:");
	scanf("%d",&score);
	if(score>=90&&score<=100){
		printf("%d,Your grade is A (Excellent) \n",score);
	}
	else if(score<90&&score>=80){
		printf("%d,Your grade is B (Very Good) \n",score);
	}
	else if(score>=70&&score<80){
		printf("%d,Your grade is C (Good) \n",score);
	}
	else if(score>=60&&score<70){
		printf("%d,Your grade is D (Good) \n",score);
	}
	else if(score>=50&&score<60){
		printf("%d,Your grade is E (Pass) \n",score);
	}
	else if(score>=0&&score<50){
		printf("%d,Your grade is F (Fail) \n",score);
	}
	else{
		printf("Invalid score \n");
	}
	
	int n,m;
	printf("Enter number(n):");
	scanf("%d",&n);
	printf("Enter number(m):");
	scanf("%d",&m);
	if(n<m){
		printf("%d<%d \n",n,m);
	}
	else if(n>m){
		printf("%d>%d \n",n,m);
	}
	else{
		printf("%d=%d \n",n,m);
	}
	
	int i;
	printf("Input number:");
	scanf("%d",&i);
	if(i<0){
		printf("Your number is negative number.\n",i);
	}
	else if(i>0){
		printf("Your number is positive number.\n",i);
	}
	else{
		printf("Your number is 0 \n",i);
	}*/
	
	int age;
	printf("Input your age:");
	scanf("%d",&age);
	if(age<0){
		printf("Your age is't found.\n",age);
	}
	if(age<18&&age>0){
		if(age>=18&&age>0){
			printf("You can vote now. \n",age);
		}
		printf("You can't vote now. \n",age);
	}
	
return 0;
}