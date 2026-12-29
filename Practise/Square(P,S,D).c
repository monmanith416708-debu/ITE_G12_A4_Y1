#include<stdio.h>
#include<math.h>

int main(){
    float P,S,D; //P = Perimeter, S = Area, D = Diagonal
    float a; //a = square length
    int choice; 
    printf("Square! \n");
    printf("1.Perimeter! \n");
    printf("2.Area! \n");
    printf("3.Diagonal! \n");

    printf("Choose:");
    scanf("%d",&choice);

    printf("Enter(a):");
    scanf("%f",&a);

    switch(choice){
        case 1:
        P = 4*a;
        printf("P = %f",P);
        break;

        case 2:
        S = pow(a,2);
        printf("S = %f",S);
        break;

        case 3:
        D = sqrt(2)*a;
        printf("D = %f",D);
        break;
    }
    return 0;
}