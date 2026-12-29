#include<stdio.h>

int main(){
int value = 4;
switch (value){
	case 1: printf("Value is 1 \n");
	break;
	case 2: printf("Value is 2 \n");
	break;
	case 3: printf("Value is 3 \n");
	break;
	case 4: printf("Value is 4 \n");
	break;
	default: printf("Value is other than 1,2,3,4,... \n");
}

char grade = 'A';
switch (grade){
	case 'A': printf("%c is Excellent! \n",grade);
	break;
	case 'B':
	case 'C': printf("%c is Well done! \n",grade);
	break;
	case 'D':
	case 'E': printf("%c is Pass! \n",grade);
	break;
	case 'F': printf("%c is fail! \n",grade);
	break;
}

char opt;
int a,b,c;
printf("Input operant(+,-,*,/):");
scanf("%c",&opt);
printf("Input number:");
scanf("%d",&a);
printf("Input number:");
scanf("%d",&b);
switch(opt){
	case'+':
	c=a+b;
	printf("%d+%d=%d",a,b,c);
	break;
	
	case'-':
	c=a-b;
	printf("%d-%d=%d",a,b,c);
	break;
	
	case'*': 
	c=a*b;
	printf("%d*%d=%d",a,b,c);
	break;
	
	case'/':
	if(a>=0&&b>0||a>=0&&b<0||a<=0&&b>0||a<=0&&b<0){
	c=a/b;
	printf("%d/%d=%d",a,b,c);
	}
	else{
	printf("Your number isn't found.",c);
	}


	break;
	default:("Wrong input.",opt);
}

return 0;
}