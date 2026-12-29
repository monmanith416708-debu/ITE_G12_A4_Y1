#include <iostream>

using namespace std;

int factorial (int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

int fibonacci (int n) {
    if (n <= 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {
    cout << "Factorial of 5: " << factorial(5) << endl;
    cout << "Fibonacci of 5: " << fibonacci(5) << endl;
    cout << "Factorial of 0: " << factorial(0) << endl;
    return 0;
}