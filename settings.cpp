#include <iostream>
#include <string>
using namespace std;

void displaySettings(const string& language,
                     const string& theme,
                     bool notifications) {
    cout << "===== Student Settings =====" << endl;
    cout << "Language: " << language << endl;
    cout << "Theme: " << theme << endl;
    cout << "Notifications: "
         << (notifications ? "Enabled" : "Disabled") << endl;}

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

    displaySettings(language, theme, notifications);

    return 0;
}