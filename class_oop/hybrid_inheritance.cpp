#include <iostream>
#include <string>

using namespace std;

class Person {
    protected:
    string name;
    int age;
    public:
    Person(string name, int age){
        this -> name = name;
        this -> age = age;
    }
    void displayPersonInfo() {
        cout << "Name:" << name << endl;
        cout << "Age:" << age << endl;
    }
};

class Teacher : public Person {
    protected:
    string subject;
    public:
    Teacher(string name, int age, string subject)
    : Person(name, age), subject(subject) {}
    void displayTeacherInfo() {
        displayPersonInfo();
        cout << "Subject:" << subject << endl;
    }
};

class Student : public Person {
    protected:
    int studentID;
    double gpa;
    public:
    Student(string name, int age, int studentID, double gpa)
    : Person(name, age), studentID(studentID), gpa(gpa) {}
    void displayStudentInfo() {
        displayPersonInfo();
        cout << "Student ID:" << studentID << endl;
        cout << "GPA:" << gpa << endl;
    }
};

class Research : public Teacher, public Student {
    protected:
    string researchTopic;
    public:
    Research(string name, int age, string subject, int studentID, double gpa, string researchTopic)
    : Teacher(name, age, subject), Student(name, age, studentID, gpa), researchTopic(researchTopic) {}
    void displayResearchInfo() {
        displayTeacherInfo();
        displayStudentInfo();
        cout << "Research Topic:" << researchTopic << endl;
    }
};

int main() 
{
    Research research1("Moung Seyha", 19, "Inheritance", 54321, 4.0, "Hybrid Inheritance_1");
    Research research2("Mon Manith", 18, "Inheritance", 12345, 0.4 , "Hybrid Inheritance_2");
    research1.displayResearchInfo();
    research2.displayResearchInfo();
    return 0;
}