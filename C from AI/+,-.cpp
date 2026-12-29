#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int size = 5;
    int arr[size];
    int result = 0;

    srand(time(0));

    for(int i = 0; i < size; i++) {
        arr[i] = rand() % 50; // 0–49

        if(rand() % 2 == 0)
            result += arr[i];  // add
        else
            result -= arr[i];  // subtract
    }

    printf("Result = %d\n", result);
    return 0;
}