#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "===== Student Settings =====" << endl;

    string language = "English";
    string theme = "Light";
    bool notifications = true;

    cout << "===== Student Settings =====" << endl;
    cout << "Language: " << language << endl;
    cout << "Theme: " << theme << endl;
    cout << "Notifications: "
         << (notifications ? "Enabled" : "Disabled") << endl;

    return 0;
}