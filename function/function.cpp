#include <iostream>

using namespace std;

int sum (int a, int b){
    int s = a + b;
    return s;
}
int sub (int a, int b){
}
void mul (int a, int b){
}
void div (){   
}

int main () {
    int a = 10, b = 20;
    cout << "Sum: " << sum(a, b) << endl;
    cout << "Sub: " << sub(a, b) << endl;
    cout << "Mul: " << mul(a, b) << endl;
    cout << "Div: " << div() << endl;
    return 0;
}