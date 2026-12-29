#include<stdio.h>
#include<string.h>

struct Library{
	
	struct Kind_of_Book{
		
		struct General_knowledge{
			
			char Title[50];
			char Author[20];
			int Print_out_year;
			char Book_ID[20];
		}genernal_knowledge;
		
		struct History{
			char Title[50];
			char Author[20];
			int Print_out_year;
			char Book_ID[20];
		}history;
		
		struct Language{
			char Title[50];
			char Author[20];
			int Print_out_year;
			char Book_ID[20];
		}language;
		
		struct Novel{
			char Title[50];
			char Author[20];
			int Print_out_year;
			char Book_ID[20];
		}novel;	
		
	}kind_of_book;
	
}library;

int main(){
	strcpy(library.kind_of_book.novel.Title,"A princess with a thousand faces");
	strcpy(library.kind_of_book.novel.Author,"Mong Manith");
	//strcpy(library.kind_of_book.novel.Print_out_year);
	
	printf("Search (General_knowledge, History, Language, Novel):");
		scanf("%s",&library.kind_of_book);
	printf("%s \n",library.kind_of_book.novel.Title);
	printf("More Detail:");
		scanf("%s",&library.kind_of_book.novel.Title);
	if(library.kind_of_book.novel.Title == 0){
		printf("%s \n",library.kind_of_book.novel.Title);
		printf("%s \n",library.kind_of_book.novel.Author);
	}	
	
	
}
// scanf(" %[^\n]", book.title);   // read string with spaces