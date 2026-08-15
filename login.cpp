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

}