#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "===== Student Dashboard =====" << endl;

    string studentName = "Vivek";
    string course = "Computer Science";
    int completedCourses = 4;
    int pendingAssignments = 2;

    cout << "===== Student Dashboard =====" << endl;
    cout << "Student: " << studentName << endl;
    cout << "Course: " << course << endl;
    cout << "Completed Courses: " << completedCourses << endl;
    cout << "Pending Assignments: " << pendingAssignments << endl;

     cout << endl;
    cout << "===== Dashboard Navigation =====" << endl;
    cout << "1. View Profile" << endl;
    cout << "2. View Courses" << endl;
    cout << "3. View Assignments" << endl;
    cout << "4. Exit" << endl;

    int choice;

    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Opening student profile..." << endl;
            break;

        case 2:
            cout << "Opening courses..." << endl;
            break;

        case 3:
            cout << "Opening assignments..." << endl;
            break;

        case 4:
            cout << "Exiting dashboard..." << endl;
            break;

        default:
            cout << "Error: Invalid dashboard option." << endl;
            break;
    }

    return 0;
}