#include <stdio.h>

int main() {
    int size;

    printf("Enter number of elements: ");
    scanf("%d", &size);

    int arr[size];
    char op[size]; // store operators (+ or -)
    int result;

    // Input numbers
    for(int i = 0; i < size; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &arr[i]);

        // Ask operator (except first element)
        if(i > 0) {
            printf("Enter operator (+ or -): ");
            scanf(" %c", &op[i]); // space before %c is important
        }
    }

    // Start calculation
    result = arr[0];
    printf("\nExpression: %d", arr[0]);

    for(int i = 1; i < size; i++) {
        printf(" %c %d", op[i], arr[i]);

        if(op[i] == '+')
            result += arr[i];
        else if(op[i] == '-')
            result -= arr[i];
    }

    printf("\nResult = %d\n", result);
}