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
	char bookkind[20];
	strcpy(library.kind_of_book.novel.Title,"A princess with a thousand faces");
	strcpy(library.kind_of_book.novel.Title,"The Death of A Nation");
		strcpy(library.kind_of_book.novel.Author,"Mong Manith");
	//strcpy(library.kind_of_book.novel.Print_out_year);
	
	printf("Search (General_knowledge, History, Language, Novel):");
		scanf("%s",&bookkind);
//	if(bookkind == "novel"){
		printf("%s \n",library.kind_of_book.novel.Title);
		printf("%s \n",library.kind_of_book.novel.Title);
//	}
	
	return 0;
}
// scanf(" %[^\n]", book.title);   // read string with spaces