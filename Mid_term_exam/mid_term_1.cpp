#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, originalNum, remainder;
    int n = 0;
    int sum = 0;

    cout << "Enter a positive integer: ";
    cin >> num;

    originalNum = num;

    // Count the number of digits
    int temp = num;
    while (temp != 0) {
        temp /= 10;
        n++;
    }

    // Calculate the sum of each digit raised to the power n
    temp = num;
    while (temp != 0) {
        remainder = temp % 10;
        sum += pow(remainder, n);
        temp /= 10;
    }

    // Check Armstrong number
    if (sum == originalNum) {
        cout << originalNum << " is an Armstrong number." << endl;
    } else {
        cout << originalNum << " is not an Armstrong number." << endl;
    }

    return 0;
}