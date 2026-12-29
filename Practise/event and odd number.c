#include<stdio.h>

int main(){
    int n;
    printf("Enter number:");
        scanf("%d",&n);
    if(n % 2 == 0){
        printf("%d is event number! \n",n);
    }
    else{
        if(n % 2 != 0){
            printf("%d is odd number! \n",n);
        }
    }
    return 0;
}