#include <iostream>
#include <string>
using namespace std;

int main(){
string username;

cout << "Enter username: "; //username taken from the user
cin >> username;

if (username.empty()) {
    cout << "Error: Username cannot be empty." << endl;
    return 1;
}

cout << "Username accepted: " << username << endl;

string password;

cout << "Enter password: "; //password taken from the user
cin >> password;

if (password.empty()) {
    cout << "Error: Password cannot be empty." << endl;
    return 1;
}

if (password.length() < 6) {
    cout << "Error: Password must be at least 6 characters." << endl;
    return 1;
}

cout << "Login details are valid." << endl;

return 0;

}