#include<stdio.h>

int sum(int n);
int facsum(int n);

int main(){
    int n;
    printf("Enter(n):");
    scanf("%d",&n);
    printf("%d",sum(n));
    printf("\n");
    printf("%d",facsum(n));
    return 0;
}

int sum(int n){
    int i;
    int sum = 0;
    for(i=1;i<=n;i++){
        sum += i;
        if(i<n){
            printf("%d + ",i);
        }
        if(i==n){
            printf("%d = ",i);
        }
    }

    return sum;
}

int facsum(int n){
    int i;
    int sum = 0;
    int fac = 1;
    for(i=1;i<=n;i++){
        fac *= i;
        sum += fac;
        if(i<n){
            printf("%d! + ",i);
        }
        if(i==n){
            printf("%d! = ",i);
        }
    }

    return sum;
}