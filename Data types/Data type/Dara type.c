#include <stdio.h>
int main(){
    int num1 = 12 , num2 = 45;
    printf("value num1=%d and num2=%d \n",num1,num2);
    printf("Sum : %d \n",num1+num2);
    printf("Substraction : %d \n",num1-num2);//Substruction(-),Multiplication{*),Division(/),Remaining(left}
    printf("Multiplication : %d \n",num1*num2);
    printf("Division : %d \n",num2/num1);
    printf("Remaining : %d \n",num2%num1);

    char ch1='M', ch2='N';
    printf("This is : %c \n",ch1);

    char name1[23]="Manith",name2[23]="Yuth";
    printf("This name is : %s \n",name1);

    float f1 = 12.34, f2 = 23.33;
    printf("Float: %f \n",f2);

    //long int num1=343222,num2=304003;
    //printf("Your number is : %ld",num1);

    //double price1=34.23,price=2323;
    //printf("Your price is : %lf",price2);

    int x,y;
    printf("Enter x:");
    scanf("%d",&x);
    printf("Enter y:");
    scanf("%d",&y);
    printf("Sum: %d\n",x+y);
    printf("Substraction: %d \n",x-y);
    printf("Multiplication :%d \n",x*y);
    printf("Division: %d\n",x/y);
    printf("Remaining: %d\n",x%y);

    int a = 20;
    printf("Enter your favorite number:");
    scanf("%d",&a);
    printf("Sum:%d\n",a+=10);
    printf("Sub:%d\n",a-=12);
    printf("Mul:%d\n",a*=2);
    printf("Div:%d\n",a/=4);
    printf("Remaining:%d\n",a%=2);


    return 0;
}
