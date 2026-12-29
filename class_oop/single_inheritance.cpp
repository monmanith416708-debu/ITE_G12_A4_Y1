#include <iostream>
#include <string>

using namespace std;

class Person {
    private:
    string name;
    int rollNumber;
    char gender;
    public:
    void readData() {
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Roll Number: ";
        cin >> rollNumber;
        cout << "Enter Gender: ";
        cin >> gender;
    }
    void displayData() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Gender: " << gender << endl;
    }
};

class Student : public Person {
    private:
    double height;
    double weight;
    public:
    void readStudentData() {
        Person::readData();
        cout << "Enter Height: ";
        cin >> height;
        cout << "Enter Weight: ";
        cin >> weight;
    }
    void displayStudentData() {
        Person::displayData();
        cout << "Height: " << height << endl;
        cout << "Weight: " << weight << endl;
    }
};

int main ()
{
    // Student student;
    // cout << "Enter Student Details: " << endl;
    // student.readStudentData();
    // cout << "Student Details: " << endl;
    // student.displayStudentData();

    Person person;
    cout << "Enter Person Details: " << endl;
    person.readData();
    cout << "Person Details: " << endl;
    person.displayData();

    return 0;
}