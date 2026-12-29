#include<stdio.h>
int main(){
  int i,size,a[10],t,j;
printf("Enter size of array:");
scanf("%d",&size);
for(i=0;i<size;i++){
  printf("a[%d]=",i);
  scanf("%d",&a[i]);
}
printf("Elements of array are:\n");
for(i=0;i<size;i++){
printf("%d\t",a[i]);
}
// Sort Output
for(i=0;i<size-1;i++)
{
  for(j=0;j<size-1;j++){
    if(a[j]>a[j+1]){
	t=a[j];
    a[j]=a[j+1];
    a[j+1]=t;
    }
  }
}
printf("\nElements after sort by ascending:\n");
for(i=0;i<size;i++){
printf("%d\t",a[i]);
}

  return 0;
}	