#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string password;

    while (true) {
        cout << "Enter password: ";
        cin >> password;

        if (password.length() < 8) {
            cout << "Password must have 8 or more characters.\n";
            continue;
        }

        bool hasNumber = false;
        bool hasUpper = false;
        bool hasSpecial = false;

        for (char ch : password) {
            if (isdigit(ch))
                hasNumber = true;
            else if (isupper(ch))
                hasUpper = true;
            else if (!isalnum(ch))
                hasSpecial = true;
        }

        if (!hasNumber) {
            cout << "Password must have at least one number.\n";
            continue;
        }
        if (!hasUpper) {
            cout << "Password must have at least one capital letter.\n";
            continue;
        }
        if (!hasSpecial) {
            cout << "Password must have at least one special character.\n";
            continue;
        }

        break;  // all conditions satisfied
    }

    cout << "Password is valid!" << endl;
    return 0;
}
