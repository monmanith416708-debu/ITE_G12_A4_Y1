#include<stdio.h>
#include<string.h>

struct Book{
	char title[20];
	char author[20];
	char subject[20];
	int year;
	int book_id;
}book;

int main(){
	strcpy(book.title,"1000 faces's prices");
	strcpy(book.author,"Mong Manit");
	printf("%s \n",book.title);
	printf("%s \n",book.author);
	printf("Enter year:");
	scanf("%d",&book.year);
	printf("Enter id:");
	scanf("%d",&book.book_id);
	printf("%d \n",book.year);
	printf("%d \n",book.book_id);
}