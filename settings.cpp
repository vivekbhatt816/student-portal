#include <iostream>
#include <string>
using namespace std;

bool validateSettings(const string& language,
                      const string& theme) {
    if (language.empty()) {
        cout << "Error: Language cannot be empty." << endl;
        return false;
    }

    if (theme != "Light" && theme != "Dark") {
        cout << "Error: Theme must be Light or Dark." << endl;
        return false;
    }

    return true;
}

void displaySettings(const string& language,
                     const string& theme,
                     bool notifications) {
    cout << "===== Student Settings =====" << endl;
    cout << "Language: " << language << endl;
    cout << "Theme: " << theme << endl;
    cout << "Notifications: "
         << (notifications ? "Enabled" : "Disabled") << endl;
}

int main() {
    string language = "English";
    string theme = "Light";
    bool notifications = true;

    if (!validateSettings(language, theme)) {
        return 1;
    }

    displaySettings(language, theme, notifications);

    return 0;
}