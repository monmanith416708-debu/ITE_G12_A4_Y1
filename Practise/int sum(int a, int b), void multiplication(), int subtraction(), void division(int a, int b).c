#include<stdio.h>

int sum(int a, int b);
void multiplication();
int subtraction();
void division(int a, int b);

int main(){
    int a,b;
    sum(a,b);
    multiplication();
    subtraction();
    division(a,b);
    return 0;
}

int sum(int a, int b){
    printf("a + b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    int result = a + b;
    printf("%d + %d = %d \n",a,b,result);
}

void multiplication(){
    int a,b,result;
    printf("a * b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    result = a * b;
    printf("%d * %d = %d \n",a,b,result);
}

int subtraction(){
    int a,b,result;
    printf("a - b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    result = a - b;
    printf("%d - %d = %d \n",a,b,result);
}

void division(int a, int b){
    printf("a / b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    float A = a;
    float B = b;
    float result;
    if(B == 0){
        printf("Unfound! \n");
    }
    else{
        result = A / B;
        printf("%d / %d = %f",a,b,result);
    }
}