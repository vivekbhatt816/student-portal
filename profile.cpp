#include <iostream>
#include <string>
using namespace std;

struct StudentProfile {
    string name;
    int age;
    string course;
};

void displayProfile(const StudentProfile& student) {
    cout << "Student Profile" << endl;
    cout << "Name: " << student.name << endl;
    cout << "Age: " << student.age << endl;
    cout << "Course: " << student.course << endl;
}

int main(){


return 0;

}