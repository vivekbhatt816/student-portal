#include <iostream>
#include <string>
using namespace std;

int main() {
    string studentName = "Vivek";
    string course = "Computer Science";
    int completedCourses = 4;
    int pendingAssignments = 2;

    int choice;

    cout << "========================================" << endl;
    cout << "          FEATURE DASHBOARD             " << endl;
    cout << "Welcome to the dashboard portal " << endl;
    cout << "========================================" << endl;

    cout << "Student Name       : " << studentName << endl;
    cout << "Course             : " << course << endl;
    cout << "Completed Courses  : " << completedCourses << endl;
    cout << "Pending Assignments: " << pendingAssignments << endl;

    cout << "========================================" << endl;
    cout << "              MENU                      " << endl;
    cout << "========================================" << endl;

    cout << "1. View Profile" << endl;
    cout << "2. View Courses" << endl;
    cout << "3. View Assignments" << endl;
    cout << "4. Exit" << endl;

    cout << "----------------------------------------" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    cout << endl;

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
            cout << "Thank you for using the Student Dashboard." << endl;
            break;

        default:
            cout << "Error: Invalid option. Please select 1-4." << endl;
            break;
    }

    cout << "========================================" << endl;

    return 0;
}