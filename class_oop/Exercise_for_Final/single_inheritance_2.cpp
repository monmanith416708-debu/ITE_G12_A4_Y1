#include <iostream>
#include <string>

using namespace std;

// without costructor
// class Person {
//     private:
//     string name;
//     int rollNumber;
//     char gender;
//     public:
//     void readData () {
//         cout << "Enter Name:";
//         getline (cin, name);
//         cout << "Enter Roll Number:";
//         cin >> rollNumber;
//         cout << "Enter Gender:";
//         cin >> gender;
//     }
//     void displayData () {
//         cout << "Name:" << name << endl;
//         cout << "Roll Number:" << rollNumber << endl;
//         cout << "Gender:" << gender << endl;
//     }
// };

// class Student : public Person {
//     private:
//     double height;
//     double weight;
//     public:
//     void readStudentData () {
//         cout << "<===== Fill Student Info =====>" << endl;
//         readData();
//         cout << "Enter height:";
//         cin >> height;
//         cout << "Enter weight:";
//         cin >> weight;
//     }
//     void displayStudentData () {
//         cout << "<===== Display Student Info =====>" << endl;
//         displayData();
//         cout << "Height:" << height << endl;
//         cout << "Weight:" << weight << endl;
//     }
// };

// with constructor

class Person {
    private:
    string name;
    int rollNumber;
    char gender;
    public:
    Person (string name, int rollNumber, char gender) : name(name), rollNumber(rollNumber), gender(gender){}
    void displayData () {
        cout << "Name:" << name << endl;
        cout << "Roll Number:" << rollNumber << endl;
        cout << "Gender:" << gender << endl;
    }
};

class Student : public Person {
    private:
    double weight;
    double height;
    public:
    Student(string name, int rollNumber, char gender, double height, double weight) : Person(name, rollNumber, gender), height(height), weight(weight){}
    void displayStudentData () {
        cout << "<===== Display Student Info =====>" << endl;
        displayData();
        cout << "Height:" << height << endl;
        cout << "Weight:" << weight << endl;
    }
};

int main () {
    // without constructor
    // Student student;
    // student.readStudentData();
    // student.displayStudentData();

    // with constructor
    Student student("Man", 1201, 'M', 1.68, 70);
    student.displayStudentData();
    return 0;
}
