#include<stdio.h>

void sum(int a, int b);
int multiplication();
int subtraction(int a, int b);
void division();

int main(){
    int a,b;
    sum(a,b);
    multiplication();
    subtraction(a,b);
    division();
    return 0;
}

void sum(int a, int b){
    printf("a + b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    int result = a + b;
    printf("%d + %d = %d \n",a,b,result);
}

int multiplication(){
    int a,b,result;
    printf("a * b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    result = a * b;
    printf("%d * %d = %d \n",a,b,result);
}

int subtraction(int a, int b){
    printf("a - b \n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    int result = a - b;
    printf("%d - %d =%d \n",a,b,result);
}

void division(){
    float a,b,result;
    printf("a / b \n");
    printf("Enter(a):");
        scanf("%f",&a);
    printf("Enter(b):");
        scanf("%f",&b);
    if(b == 0){
        printf("Unfound! \n");
    }
    else{
        result = a / b;
        printf("%.0f / %.0f = %f",a,b,result);
    }
}

