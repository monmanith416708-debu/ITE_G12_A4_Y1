#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct Student {
    string studentID;
    string studentName;
    string dateOfBirth;
    int age;
    string gender;
    string nationality;
    string placeOfBirth;
    string currentAddress;
    string fatherName;
    string fatherOccupation;
    string motherName;
    string motherOccupation;
    string phoneNumber;
};
void addStudents(vector<Student>& students) {
    int n; //numbers of students
    cout << "How many students do you want to add? ";
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        Student s; // structure object to store student information
        cout << "\n========== Student " << i + 1 << " ==========\n";
        cout << "Student ID: ";
        getline(cin, s.studentID);
        cout << "Student Name: ";
        getline(cin, s.studentName);
        cout << "Date of Birth: ";
        getline(cin, s.dateOfBirth);
        cout << "Age: ";
        cin >> s.age;
        cin.ignore(); // to avoid skipping data from different datatype
        cout << "Gender: ";
        getline(cin, s.gender);
        cout << "Nationality: ";
        getline(cin, s.nationality);
        cout << "Place of Birth: ";
        getline(cin, s.placeOfBirth);
        cout << "Current Address: ";
        getline(cin, s.currentAddress);
        cout << "Father Name: ";
        getline(cin, s.fatherName);
        cout << "Father Occupation: ";
        getline(cin, s.fatherOccupation);
        cout << "Mother Name: ";
        getline(cin, s.motherName);
        cout << "Mother Occupation: ";
        getline(cin, s.motherOccupation);
        cout << "Phone Number: ";
        getline(cin, s.phoneNumber);
        students.push_back(s);  // using built-in function add structure to vector 
        cout << "\nStudent added successfully!\n";
    }
}
// Function to display all students
void displayStudents(const vector<Student>& students) {
    if (students.empty()) { // if empty()==true mean there is no student in vector 
        cout << "\nNo student information available.\n";
        return;
    }
    cout << "\n========== Student List ==========\n";
    for (const Student& s : students) {  // foreach to get data one by one from students vector
        cout << "Student ID        : " << s.studentID << endl;
        cout << "Student Name      : " << s.studentName << endl;
        cout << "Date of Birth     : " << s.dateOfBirth << endl;
        cout << "Age               : " << s.age << endl;
        cout << "Gender            : " << s.gender << endl;
        cout << "Nationality       : " << s.nationality << endl;
        cout << "Place of Birth    : " << s.placeOfBirth << endl;
        cout << "Current Address   : " << s.currentAddress << endl;
        cout << "Father Name       : " << s.fatherName << endl;
        cout << "Father Occupation : " << s.fatherOccupation << endl;
        cout << "Mother Name       : " << s.motherName << endl;
        cout << "Mother Occupation : " << s.motherOccupation << endl;
        cout << "Phone Number      : " << s.phoneNumber << endl;
        cout << "--------------------------------------\n";
    }
}
int main() {
    vector<Student> students;

    addStudents(students);
    displayStudents(students);

    return 0;
}
