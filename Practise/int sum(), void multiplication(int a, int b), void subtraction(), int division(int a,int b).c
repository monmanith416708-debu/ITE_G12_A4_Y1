#include<stdio.h>

int sum();
void multiplication(int a, int b);
void subtraction();
int division(int a, int b);

void main(){
    int a,b;

    sum();

    multiplication(a,b);
    
    subtraction();

    division(a,b);
}

int sum(){
    int a,b,result;
    printf("a + b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    result = a + b;
    printf("%d + %d = %d \n",a,b,result);
}

void multiplication(int a, int b){
    int result;
    printf("a * b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    result = a * b;
    printf("%d * %d = %d \n",a,b,result);
}

void subtraction(){
    int a,b,result;
    printf("a - b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    result = a - b;
    printf("%d - %d = %d \n",a,b,result);
}

int division(int a, int b){
    float result;
    printf("a / b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    float A = a;
    float B = b;
    if(b == 0){
        printf("Unfound! \n");
    }
    else{
        result = A / B;
        printf("%d / %d = %f",a,b,result);
    }
}