#include <iostream>
#include <string>

using namespace std;
// without constructors
// class Person{
//     private:
//     string name;
//     int age;
//     public:
//     // override the readData and displayData methods to read and display the data of the person
//     virtual void readData(){
//         cout << "Enter Name:";
//         getline (cin, name);
//         cout << "Enter Age:";
//         cin >> age;
//     }
//     virtual void displayData(){
//         cout << "Name:" << name << endl;
//         cout << "Age:" << age << endl;
//     }
// };

// class Student : public Person{
//     private:
//     int studentId;
//     string major;
//     public:
//     // override the readData and displayData methods to read and display the data of the student
//     void readData() override{
//         Person::readData();
//         cout << "Enter Student ID:";
//         cin >> studentId;
//         cin.ignore(); // To ignore the newline character after reading studentId
//         cout << "Enter Major:";
//         getline (cin, major);
//     }
//     void displayData() override{
//         Person::displayData();
//         cout << "Student ID:" << studentId << endl;
//         cout << "Major:" << major << endl;
//     }
// };

// with constructors
class Person{
    private:
    string name;
    int age;
    public:
    Person(string name, int age): name(name), age(age){}
    // override the readData and displayData methods to read and display the data of the person
    virtual void displayData(){
        cout << "Name:" << name << endl;
        cout << "Age:" << age << endl;
    }
}; 

class Student : public Person{
    private:
    int studentID;
    string major;
    public:
    Student(string name, int age, int studentID, string major): Person(name, age), studentID(studentID), major(major){}
    // override the readData and displayData methods to read and display the data of the student
    void displayData() override{
        Person::displayData();
        cout << "Student ID:" << studentID << endl;
        cout << "Major:" << major << endl;
    }
};

int main ()
{
    // without constructors
    // Student student;
    // cout << "Please enter the student Info:" << endl;
    // student.readData();
    // cout << "The student Info:" << endl;
    // student.displayData();

    // with constructors
    Student student("John Doe", 20, 12345, "Computer Science");
    cout << "The student Info:" << endl;
    student.displayData();
    return 0;
}
