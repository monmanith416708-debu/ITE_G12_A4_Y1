#include <iostream>
using namespace std;

int calculateSum(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}
void calculateAverage(int arr[], int n) {
    double avg = calculateSum(arr, n) / n;
    cout << "Average: " << avg << endl;
}

int main(){
    int arr[] = {5, 2, 9, 1, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << sizeof(arr) << endl;
    cout << sizeof(arr[0]) << endl;
    calculateAverage(arr, n);
    return 0;
}