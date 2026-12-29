#include<stdio.h>
void cbv(int a);
void cbr(int *a);
int main(){
	// calling by value doesn't change their value after call
	int m = 10;
	printf("Value of M beore = %d \n",m);
	cbv(m);
	printf("Value of M after = %d \n",m);
	// calling by reference change their value after call (the same value of calling)
	printf("\nValue of M before = %d \n",m);
	cbr(&m);
	printf("Value of M after = %d \n",m);
}
void cbv(int a){
	printf("A before Value = %d \n",a);
	a = a + 10;
	printf("A after Value = %d \n",a);
}
void cbr(int *a){
	printf("A before Value = %d \n",*a);
	*a = *a + 10;
	printf("A after Value = %d \n",*a);
}