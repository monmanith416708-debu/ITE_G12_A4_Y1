#include<stdio.h>

void sum();
int multiplication(int a, int b);
void subtraction(int a, int b);
int division();

void main(){
    int a,b;
    sum();
        printf("\n");
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    printf("%d * %d = %d",a,b,multiplication(a,b));
        printf("\n");
    subtraction(a,b);
        printf("\n");
    division();
    
}

void sum(){
    int a,b;
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    int sum = a + b;
    printf("%d + %d = %d",a,b,sum);
}

void subtraction(int a, int b){
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    int sub = a - b;
    printf("%d - %d = %d",a,b,sub);
}

int multiplication(int a, int b){
    int mul = a * b;
    return mul;
}

int division(){
    int a,b;
    printf("Enter(a):");
        scanf("%d",&a);
    printf("Enter(b):");
        scanf("%d",&b);
    int div = a / b;
    printf("%d / %d = %d",a,b,div);
}
