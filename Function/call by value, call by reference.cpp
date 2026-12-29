#include<stdio.h>

/*void swap(int *a, int *b);

int main(){
	//call by reference
int m = 22, n = 33;	
printf("Value before swap m = %d and n = %d \n",m,n);
swap(&m,&n);
}
void swap(int *a, int *b){
int temp;
temp = *a;
*a = *b;
*b = temp;
printf("Value after swap m = %d and n = %d",*a,*b);	
}*/

void swap(int a, int b);
int main(){
	//call by value
int m = 22, n = 33;	
printf("Value before swap m = %d and n = %d \n",m,n);
swap(m,n);
}
void swap(int a, int b){
int temp;
temp = a;
a = b;
b = temp;
printf("Value after swap m = %d and n = %d",a,b);	
}