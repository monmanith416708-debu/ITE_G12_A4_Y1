#include<stdio.h>

int main(){
	int a[10],rotate[10],i,k;
	
	printf("Enter 10 intergers.\n");
	for(i=0;i<10;i++){
		printf("Number(%d):",i);
		scanf("%d",&a[i]);
	}
	
	printf("Enter K (step to rotate):");
	scanf("%d",&k);
	
	k=k%10;
	
	for(i=0;i<10;i++){
		rotate[(i+k)%10]=a[i];
	}
	
	printf("Rotate array. \n");
	for(i=0;i<10;i++){
		printf("%d \t",rotate[i]);
	}
	printf("\n");
	
	return 0;
}