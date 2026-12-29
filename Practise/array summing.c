#include<stdio.h>

int main(){
    int a[20],b[10],c[10],i,j,t,totalsize=20,size;
    printf("Enter first array'size:");
        scanf("%d",&size);
    for(i=0;i<size;i++){
        printf("Enter value(%d):",i);
            scanf("%d",&b[i]);
    }
    printf("Enter second array'size:");
        scanf("%d",&size);
    for(i=0;i<size;i++){
        printf("Enter value(%d):",i);
            scanf("%d",&c[i]);
    }
    for(i=0;i<size;i++){
        a[i]=b[i];
    }
    for(i=0;i<size;i++){
        a[i+size]=c[i];
    }
    for(i=0;i<totalsize;i++){
        for(j=0;j<totalsize-1;j++){
            if(a[j]>a[j+1]){
            t = a[j];
            a[j] = a[j+1];
            a[j+1] = t;
            }
        }
    }
    printf("The result:");
    for(i=0;i<totalsize;i++){
        printf("%4d",a[i]);
    }
    return 0;
}