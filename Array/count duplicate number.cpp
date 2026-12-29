#include<stdio.h>

int main(){
	int size=20,num[20],i,j;
	printf("Enter your array's number size:");
	scanf("%d",&size);
	
	for(i=0;i<size;i++){
			printf("Num(%d):",i);
			scanf("%d",&num[i]);
		}
	for(i=0;i<size;i++){
		int count=1, alreadycount=0;
		for(j=0;j<i;j++){
		if(num[i]==num[j]){
			alreadycount=1;
			break;
		}
	}
		if(alreadycount==0){
			for(j=i+1;j<size;j++){
				if(num[i]==num[j]){

				count++;
				}
			}
			printf("There are %d occurs %d time! \n",num[i],count);
		}
	}

	
	return 0;
}