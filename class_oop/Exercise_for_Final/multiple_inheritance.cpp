#include <iostream>
#include <string>

using namespace std;

// with constructors
// class Person{
//     private:
//     string name;
//     int age;
//     public:
//     Person(string name, int age): name(name), age(age){}
//     void displayPersonData(){
//         cout << "Name:" << name << endl;
//         cout << "Age:" << age << endl;
//     }
// };

// class Course{
//     private:
//     string courseName;
//     int courseCode;
//     public:
//     Course(string courseName, int courseCode): courseName(courseName), courseCode(courseCode){}
//     void displayCourseData(){
//         cout << "Course Name:" << courseName << endl;
//         cout << "Course Code:" << courseCode << endl;
//     }
// };

// class Student : public Person, public Course{
//     private:
//     int studentId;
//     double gpa;
//  public:
//     Student(string name, int age, string courseName, int courseCode, int studentId, double gpa)
//         : Person(name, age), Course(courseName, courseCode), studentId(studentId), gpa(gpa) {}
//     void displayStudentData(){
//         cout << "<===== Student's Info! =====>" << endl;
//         displayPersonData();
//         displayCourseData();
//         cout << "Student ID:" << studentId << endl;
//         cout << "GPA:" << gpa << endl;
//     }

// };

// without constructors
class Person{
    private:
    string name;
    int age;
    public:
    void readData(){
        cout << "Enter Name:";
        getline (cin, name);
        cout << "Enter Age:";
        cin >> age;
        cin.ignore(); // To ignore the newline character after reading age
    }
    void displayData(){
        cout << "Name:" << name << endl;
        cout << "Age:" << age << endl;
    }
};

class Course{
    private:
    string courseName;
    int courseCode;
    public:
    void readData(){
        cout << "Enter Course Name:";
        getline (cin, courseName);
        cout << "Enter Course Code:";
        cin >> courseCode;
        cin.ignore(); // To ignore the newline character after reading courseCode
    }
    void displayData(){
        cout << "Course Name:" << courseName << endl;
        cout << "Course Code:" << courseCode << endl;
    }
};

class Student : public Person, public Course{
    private:
    int studentId;
    double gpa;
    public:
    void readData(){
        cout << "<===== Enter Student's Info! =====>" << endl;
        Person::readData();
        Course::readData();
        cout << "Enter Student ID:";
        cin >> studentId;
        cout << "Enter GPA:";
        cin >> gpa;
        cin.ignore(); // To ignore the newline character after reading gpa
    }
    void displayData(){
        cout << "<===== Student's Info! =====>" << endl;
        Person::displayData();
        Course::displayData();
        cout << "Student ID:" << studentId << endl;
        cout << "GPA:" << gpa << endl;
    }
};

int main(){
    // with constructors
    // Student student("John Doe", 20, "Computer Science", 101, 12345, 3.8);
    // student.displayStudentData();
    
    // without constructors
    Student student;
    student.readData();
    student.displayData();
    return 0;
}
