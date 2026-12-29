#include<stdio.h>

int main(){
    int n,i,sum = 0,t = 0;
    printf("Calculate 1 + 11 + 111 + ... + 1...n \n");
    printf("Enter(n):");
        scanf("%d",&n);
    for(i=1;i<=n;i++){
        t = t * 10 + 1;
        sum += t;
        if(i<n){
            printf("%d + ",t);
        } 
        if(i==n){
            printf("%d = ",t);
        }
    }
    printf("%d",sum);
    return 0;
}