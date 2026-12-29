#include<stdio.h>

int main(){
	int a[10],i,j,k,size=10;
	
	printf("Enter array's size:");
	scanf("%d",&size);
	for(i=0;i<size;i++){
		printf("Enter value(%d):",i);
		scanf("%d",&a[i]);
	}
	for(i=0;i<size-1;i++){
		for(j=i+1;j<size-1;j++){
			if(a[i]==a[j]){
				for(k=j;k<size-1;k++){
					a[k]=a[k+1];
				}
				size--;
				j--;
			}
		}
	}
	printf("Element of array: \t");
	for(i=0;i<size;i++){
		printf("%d \t",a[i]);	
	}
	return 0;
}