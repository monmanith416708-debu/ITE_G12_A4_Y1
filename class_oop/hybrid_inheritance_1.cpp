#include <iostream>
#include <string>

using namespace std;

class Person{
    protected:
    string name;
    int age;
    public:
    void readData(){
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
    }
    void displayData(){
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Teacher : public Person{
    protected:
    string subject;
    public:
    void readTeacherData(){
        Person::readData();
        cout << "Enter Subject: ";
        cin.ignore();
        getline(cin, subject);
    }
    void displayTeacherData(){
        Person::displayData();
        cout << "Subject: " << subject << endl;
    }
};

class Student : public Person{
    protected:
    int studentID;
    double gpa;
    public:
    void readStudentData(){
        Person::readData();
        cout << "Enter Student ID: ";
        cin >> studentID;
        cout << "Enter GPA: ";
        cin >> gpa;
    }
    void displayStudentData(){
        Person::displayData();
        cout << "Student ID: " << studentID << endl;
        cout << "GPA: " << gpa << endl;
    }
};

class Research : public Teacher, public Student{
    protected:
    string researchTopic;
    public:
    void readResearchData(){
        cout << "Enter Teacher's Info" << endl;
        Teacher::readTeacherData();
        cout << "Enter Student's Info" << endl;
        Student::readStudentData();
        cout << "Enter Research Topic: ";
        cin.ignore();
        getline(cin, researchTopic);
    }
    void displayResearchData(){
        cout << "Teacher's Info: " << endl;
        Teacher::displayTeacherData();
        cout << "Student's Info: " << endl;
        Student::displayStudentData();
        cout << "Research Topic: " << researchTopic << endl;
    }
};

int main()
{
    
    Research research;
    research.readResearchData();
    research.displayResearchData();

    return 0;
}