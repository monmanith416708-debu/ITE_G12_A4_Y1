#include<stdio.h>

int main(){
    int a[10],i,j,k,size;
    printf("Enter array's size:");
        scanf("%d",&size);
    for(i=0;i<size;i++){
        printf("Enter value(%d):",i);
            scanf("%d",&a[i]);
    }
    printf("The result:");
    for(i=0;i<size;i++){
        for(j=i+1;j<size;j++){
            if(a[i]==a[j]){
                for(k=j;k<size;k++){
                    a[k] = a[k+1];
                }
                size--;
                j--;  
            }
        }
    }
    for(i=0;i<size;i++){
        printf("%4d",a[i]);
    }
    return 0;
}