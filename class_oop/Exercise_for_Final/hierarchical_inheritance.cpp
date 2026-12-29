#include <iostream>
#include <string>

using namespace std;

// without constructors
// class Person {
//     private:
//     string name;
//     int age;

//     public:
//     // override
//     virtual void readData(){
//         cout << "Enter Name:";
//         getline (cin, name);
//         cout << "Enter Age:";
//         cin >> age;
//         cin.ignore(); // To ignore the newline character after reading age
//     }
//     virtual void displayData(){
//         cout << "Name:" << name << endl;
//         cout << "Age:" << age << endl;
//     }
// };

// class Teacher : public Person {
//     private:
//     int emplyeeId;
//     string subject;

//     public:
//     // override
//     void readData() override {
//         cout << "<===== Enter Teacher's Infor! =====>" << endl;
//         Person::readData();
//         cout << "Enter Employee ID:";
//         cin >> emplyeeId;
//         cin.ignore();
//         cout << "Enter Subject:";
//         getline(cin, subject);
//     }
//     void displayData() override{
//         cout << "<===== Teacher's Infor! =====>" << endl;
//         Person::displayData();
//         cout << "Employee ID:" << emplyeeId << endl;
//         cout << "Subject:" << subject << endl;
//     } 
// };

// class Student : public Person {
//     private:
//     int studentId;
//     string major;

//     public:
//     // override
//     void readData() override {
//         cout << "<===== Enter Student's Infor! =====>" << endl;
//         Person::readData();
//         cout << "Enter Student ID:";
//         cin >> studentId;
//         cin.ignore();
//         cout << "Enter Major:";
//         getline(cin, major);
//     }
//     void displayData() override{
//         cout << "<===== Student's Infor! =====>" << endl;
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

class Teacher : public Person{
    private:
    int employeeID;
    string subject;
    public:
    Teacher(string name, int age, int employeeID, string subject): Person(name, age), employeeID(employeeID), subject(subject){}
    // override the readData and displayData methods to read and display the data of the teacher
    void displayData() override{
        cout << "<===== Teacher's Infor! =====>" << endl;
        Person::displayData();
        cout << "Employee ID:" << employeeID << endl;
        cout << "Subject:" << subject << endl;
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
        cout << "<===== Student's Infor! =====>" << endl;
        Person::displayData();
        cout << "Student ID:" << studentID << endl;
        cout << "Major:" << major << endl;
    }
};

int main(){
    // without constructors
    // Teacher teacher;
    // Student student;
    // teacher.readData();
    // student.readData();
    // teacher.displayData();
    // student.displayData();

    // with constructors
    Teacher teacher("John Doe", 40, 12345, "Mathematics");
    Student student("Jane Smith", 20, 67890, "Computer Science");
    teacher.displayData();
    student.displayData();

    return 0;
}