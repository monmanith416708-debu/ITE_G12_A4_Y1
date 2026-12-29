#include<stdio.h>
#include<string.h>

struct library
{
    struct novel
    {
        char title[50];
        char author[20];
        int print_out_year;
        char bookID[20];
    }novel;
    
    struct history
    {
        char title[50];
        char author[20];
        int print_out_year;
        char bookID[20];
    }history;

    struct general
    {
        char title[50];
        char author[20];
        int print_out_year;
        char bookID[20];
    }general;
    
}library;

int main(){
    char bookkind[10];
    const char kindbook1[] = "novel";
    const char kindbook2[] = "history";
    const char kindbook3[] = "general";

    printf("Search(novel, history, general):");
        scanf("%s",&bookkind);

    if(strcmp(bookkind,kindbook1)==0){
            printf("<==== Title ====> \n");
        strcpy(library.novel.title,"The Princes with A Thousand Faces");
            printf("%s \n",library.novel.title);
        strcpy(library.novel.title,"The Death of A Nation");
            printf("%s \n",library.novel.title);
    
    printf("\n");
    char detail[10];
    const char detail_1[] = "yes";
    const char detail_2[] = "no";
    printf("More Detail(yes/no):");
        scanf("%s",&detail);
        if(strcmp(detail,detail_1)==0){
            printf("Title:");
                scanf("%s",&library.novel.title);
            if(library.novel.title == "ThePrinceswithAThousandFaces"){
            strcpy(library.novel.title,"The Princes with A Thousand Faces");
                printf("The Title:%s \n",library.novel.title);
            strcpy(library.novel.author,"Mong Manith");
                printf("Author:%s \n",library.novel.author);
            int print_out_year = 2021;
                printf("Year print out:%d \n",print_out_year);
            }
        }
    }
    return 0;
}
