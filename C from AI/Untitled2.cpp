#include <stdio.h>
#include<string.h>

int main(

){
const char username1[] = "Moana";
const char username2[] = "Hercules";
const char username3[] = "Mulan";
const char username4[] = "Elsa";

const char password1[] = "Maui";
const char password2[] = "Zeus";
const char password3[] = "Li Shang";
const char password4[] = "Anna";

const char cardNumber1[] = "123456789";
const char cardNumber2[] = "234567890";
const char cardNumber3[] = "345678901";
const char cardNumber4[] = "456789012";

char inputUsername[100];
char inputPassword[100];
char inputCardNumber[100];
int inputAge;
int attempts = 3;  // Limit number of attempts for wrong input


    // Loop for username input
    while (1) {
        printf("Enter username: ");
        scanf("%s", inputUsername);
        
        if (strcmp(inputUsername, username1) == 0 || strcmp(inputUsername, username2) == 0 || 
            strcmp(inputUsername, username3) == 0 || strcmp(inputUsername, username4) == 0) {
            break; // Valid username entered
        } 
		else {
            printf("Invalid username. Try again.\n");
            attempts--;
            if (attempts == 0) {
                printf("Too many incorrect attempts. Exiting...\n");
                return 0;  // Exit the program after 3 failed attempts
            }
        }
    }

    // Reset attempts for password
    attempts = 3;

    // Loop for password input
    while (1) {
        printf("Enter password: ");
        scanf("%s", inputPassword);

        if (strcmp(inputPassword, password1) == 0 || strcmp(inputPassword, password2) == 0 || 
            strcmp(inputPassword, password3) == 0 || strcmp(inputPassword, password4) == 0) {
            break; // Valid password entered
        } else {
            printf("Invalid password. Try again.\n");
            attempts--;
            if (attempts == 0) {
                printf("Too many incorrect attempts. Exiting...\n");
                return 0;  // Exit the program after 3 failed attempts
            }
        }
    }

    // Reset attempts for card number
    attempts = 3;

    // Loop for card number input
    while (1) {
        printf("Enter card number: ");
        scanf("%s", inputCardNumber);

        if (strcmp(inputCardNumber, cardNumber1) == 0 || strcmp(inputCardNumber, cardNumber2) == 0 || 
            strcmp(inputCardNumber, cardNumber3) == 0 || strcmp(inputCardNumber, cardNumber4) == 0) {
            break; // Valid card number entered
        } else {
            printf("Invalid card number. Try again.\n");
            attempts--;
            if (attempts == 0) {
                printf("Too many incorrect attempts. Exiting...\n");
                return 0;  // Exit the program after 3 failed attempts
            }
        }
    }

    // Ask for age input with a loop
    while (1) {
        printf("Enter your age: ");
        scanf("%d", &inputAge);

        if (inputAge >= 18 && inputAge <= 100) {
            break;  // Valid age entered
        } else {
            printf("Invalid age. Please enter a valid age between 18 and 100.\n");
            attempts--;
            if (attempts == 0) {
                printf("Too many incorrect attempts. Exiting...\n");
                return 0;  // Exit the program after 3 failed attempts
            }
        }
    }

    printf("Successfully logged in!\n");

    return 0;
}