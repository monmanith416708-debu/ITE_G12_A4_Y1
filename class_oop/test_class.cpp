#include <iostream>

using namespace std;
class Person {
    public:
    string name;
    int age;
    float height;
    float weight;
};

int main(){
    Person Mark;
    Mark.name = "Mark";
    Mark.age = 12;
    Mark.height = 165;
    Mark.weight = 90;
    cout << Mark.name << endl;
    cout << Mark.age << endl;
    cout << Mark.height << endl;
    cout << Mark.weight << endl;

    return 0;
}