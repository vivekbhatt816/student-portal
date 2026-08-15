#include <iostream>
#include <string>
using namespace std;

int main(){
    string username;

cout << "Enter username: ";
cin >> username;

if (username.empty()) {
    cout << "Error: Username cannot be empty." << endl;
    return 1;
}

string password;

cout << "Enter password: ";
cin >> password;

if (password.length() < 6) {
    cout << "Error: Password must be at least 6 characters." << endl;
    return 1;
}

return 1;

}