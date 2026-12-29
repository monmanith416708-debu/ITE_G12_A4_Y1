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

class Course {
    protected:
    string courseName;
    int courseCode;
    public:
    Course(string courseName, int courseCode){
        this -> courseName = courseName;
        this -> courseCode = courseCode;
    }
    void displayCourseInfo() {
        cout << "Course Name:" << courseName << endl;
        cout << "Course Code:" << courseCode << endl;
    }
};

class Student : public Person, public Course {
    private:
    int studentId;
    double gpa;
    public:
    Student(string name, int age, string courseName, int courseCode, int studentId, double gpa)
    : Person(name, age), Course(courseName, courseCode), studentId(studentId), gpa(gpa) {}

    void displayStudentInfo() {
        displayPersonInfo();
        displayCourseInfo();
        cout << "Student ID:" << studentId << endl;
        cout << "GPA:" << gpa << endl;
    }

};

int main () 
{
    Student student("John Doe", 20, "Computer Science", 101, 12345, 3.8);
    student.displayStudentInfo();
    return 0;
}