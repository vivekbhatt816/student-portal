#include <iostream>
#include <string>
using namespace std;

struct StudentProfile {
    string name;
    int age;
    string course;
};

void displayProfile(const StudentProfile& student) { //displaying the profile
    cout << "Student Profile" << endl;
    cout << "Name: " << student.name << endl;
    cout << "Age: " << student.age << endl;
    cout << "Course: " << student.course << endl;
}

bool isValidProfile(const StudentProfile& student) {  //checks the validity
    if (student.name.empty()) {
        cout << "Error: Student name cannot be empty." << endl;
        return false;
    }

    if (student.age <= 0) {
        cout << "Error: Age must be greater than zero." << endl;
        return false;
    }

    if (student.course.empty()) {
        cout << "Error: Course cannot be empty." << endl;
        return false;
    }

    return true;
}

int main(){
     StudentProfile student;

    cout << "Enter student name: ";
    getline(cin, student.name);

    cout << "Enter student age: ";
    cin >> student.age;

    cin.ignore();

    cout << "Enter student course: ";
    getline(cin, student.course);

    if (!isValidProfile(student)) {
        return 1;
    }

    cout << endl;

    displayProfile(student);


return 0;

}