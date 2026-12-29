#include<stdio.h>

int sum1(int x, int y);
int sum2();
void sum3(int x, int y);
void sum4();

int main(){
	int s1,s2;
	s1 = sum1(12,2);
	printf("s1 = %d\n",s1);
	s2 = sum2();
	printf("s2 = %d\n",s2);
	sum3(12,34);
	sum4();
	return 0;
}

int sum1(int x, int y){
	x,y;
	return x+y;
}

int sum2(){
	int x,y;
	printf("Enter(x):");
	scanf("%d",&x);
	printf("Enter(y):");
	scanf("%d",&y);
	return x+y;
}

void sum3(int x, int y){
	printf("\nSum of %d + %d = %d",x,y,x+y);
}

void sum4(){
	int x,y;
	printf("\nEnter(x):");
	scanf("%d",&x);
	printf("Enter(y):");
	scanf("%d",&y);
	printf("\nSum of %d + %d = %d",x,y,x+y);
}