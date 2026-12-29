#include <iostream>
#include <string>

using namespace std;

// with constructor
// class Person {
//     private:
//     string name;
//     int age;
//     public:
//     Person(string name, int age) : name(name), age(age) {}
//     void displayPersonInfo() {
//         cout << "Name: " << name << endl;
//         cout << "Age: " << age << endl;
//     }
// };

// class Employee : public Person {
//     private:
//     string department;
//     public:
//     Employee(string name, int age, string department)
// : Person (name, age), department(department){}
// void displayEmployeeInfo() {
//         displayPersonInfo();
//         cout << "Department: " << department << endl;
//     }
// };

// class Manager : public Employee {
//     private:
//     string title;
//     public:
//     Manager(string name, int age, string department, string title) : Employee(name, age, department), title(title) {}
//     void displayManagerInfo() {
//         displayEmployeeInfo();
//         cout << "Title: " << title << endl;
//     }
// };

// without constructor
class Person {
    private:
    string name;
    int age;
    public:
    void readPersonData () {
        cout << "Enter Name:";
        getline (cin, name);
        cout << "Enter Age:";
        cin >> age;
        cin.ignore();
    }
    void displayPersonData () {
        cout << "Name:" << name << endl;
        cout << "Age:" << age << endl;
    }
};

class Employee : public Person {
    private:
    string department;
    public:
    void readEmployeeData () {
        readPersonData();
        cout << "Enter department:";
        getline (cin, department);
    }
    void displayEmployeeData() {
        displayPersonData();
        cout << "Department:" << department << endl; 
    }
};

class Manager : public Employee {
    private:
    string title;
    public:
    void readManagerData() {
        cout << "<===== Enter Manager Info =====>" << endl;
        readEmployeeData();
        cout << "Enter title:";
        getline (cin, title);
    }
    void displayManagerData() {
        cout << "<===== Display Manager Info =====>" << endl;
        displayEmployeeData();
        cout << "Title:" << title << endl;
    }
};

int main() {
    // with constructor
    // Manager manager("John Doe", 35, "Sales", "Regional Manager");
    // manager.displayManagerInfo();

    // without constructor
    Manager manager;
    manager.readManagerData();
    manager.displayManagerData();
    return 0;
}