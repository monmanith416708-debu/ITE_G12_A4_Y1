#include<stdio.h>

int main(){
	int a[10],b[10],d[20],n=10,totalsize=20,i,j,t;
	
	printf("Enter first array's value:\n");
	for(i=0;i<n;i++){
		printf("Array(%d):",i);
		scanf("%d",&a[i]);
	}
	
	printf("Enter second array's value:\n");
	for(i=0;i<n;i++){
		printf("Array(%d):",i);
		scanf("%d",&b[i]);
	}
	
	for(i=0;i<n;i++){
		d[i]=a[i];
	}
	for(i=0;i<n;i++){
		d[i+n]=b[i];
	}
	
	for(i=0;i<totalsize-1;i++){
		for(j=0;j<totalsize-1;j++){
			if(d[j]<d[j+1]){
				t=d[j];
				d[j]=d[j+1];
				d[j+1]=t;
			}
		}
	}
	printf("Combine element: \t");
	for(i=0;i<totalsize;i++){
		printf("%d \t",d[i]);
	}
	return 0;
}