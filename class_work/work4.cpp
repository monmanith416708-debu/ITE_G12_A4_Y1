#include <iostream>
using namespace std;

int sum(int a, int b){
    return a + b;
}

int sum(){
    int a = 5, b = 5;
    return a + b;
}

void Sum(int a, int b){
    cout << a + b << endl;
}
void Sum(){
    int a = 5, b = 5;
    cout << a + b << endl;
}

int main(){

    cout << "Return type with parameter : " << sum(5, 5) << endl;
    cout << "Return type with-non parameter : " << sum() << endl;
    cout << "Non return type with parameter : " ; Sum(5, 5);
    cout << "Non return type with-non parameter : "; Sum();

    return 0;
}