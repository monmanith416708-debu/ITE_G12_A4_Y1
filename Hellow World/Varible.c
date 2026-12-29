#include<stdio.h>

int main(){
    //if you want to print all items you need to write "printf" all of your items, but if you just want to print 1 item you just write like below and the first one you drop it's a one print.
    /*int num for number and %d for print it
      char ch for character and %c for print it
      char name for string and %s for print it
      float price for float and %f for print it
    */
    //\n for new line, \t for tap, // for single comment, /**/ for multiple comment

    int num1 = 123 , num2=456, num3=789;
    printf("%d \n", num3,num1);

    char ch1='M', ch2='A', ch3='N';
    printf("%c \n", ch1);

    char name1[15]="Manith", name2[15]="Mark", name3[15]="Macy";
    printf("%s \n", name2);

    float price1=34.34, price2=16.16, price3=07.07;
    printf("%f \n", price1);

}
