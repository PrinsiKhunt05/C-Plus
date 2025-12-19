#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    int characterCount = 0;

    cout << "Enter Word: ";
    cin >> s;

    cout << "Morse code: ";

    for (int i = 0; i < s.length(); i++) {
        characterCount++;

        if (s[i] == 'a' || s[i] == 'A') cout << ".- ";
        else if (s[i] == 'b' || s[i] == 'B') cout << "-... ";
        else if (s[i] == 'c' || s[i] == 'C') cout << "-.-. ";
        else if (s[i] == 'd' || s[i] == 'D') cout << "-.. ";
        else if (s[i] == 'e' || s[i] == 'E') cout << ". ";
        else if (s[i] == 'f' || s[i] == 'F') cout << "..-. ";
        else if (s[i] == 'g' || s[i] == 'G') cout << "--. ";
        else if (s[i] == 'h' || s[i] == 'H') cout << ".... ";
        else if (s[i] == 'i' || s[i] == 'I') cout << ".. ";
        else if (s[i] == 'j' || s[i] == 'J') cout << ".--- ";
        else if (s[i] == 'k' || s[i] == 'K') cout << "-.- ";
        else if (s[i] == 'l' || s[i] == 'L') cout << ".-.. ";
        else if (s[i] == 'm' || s[i] == 'M') cout << "-- ";
        else if (s[i] == 'n' || s[i] == 'N') cout << "-. ";
        else if (s[i] == 'o' || s[i] == 'O') cout << "--- ";
        else if (s[i] == 'p' || s[i] == 'P') cout << ".--. ";
        else if (s[i] == 'q' || s[i] == 'Q') cout << "--.- ";
        else if (s[i] == 'r' || s[i] == 'R') cout << ".-. ";
        else if (s[i] == 's' || s[i] == 'S') cout << "... ";
        else if (s[i] == 't' || s[i] == 'T') cout << "- ";
        else if (s[i] == 'u' || s[i] == 'U') cout << "..- ";
        else if (s[i] == 'v' || s[i] == 'V') cout << "...- ";
        else if (s[i] == 'w' || s[i] == 'W') cout << ".-- ";
        else if (s[i] == 'x' || s[i] == 'X') cout << "-..- ";
        else if (s[i] == 'y' || s[i] == 'Y') cout << "-.-- ";
        else if (s[i] == 'z' || s[i] == 'Z') cout << "--.. ";
        else if (s[i] == '0') cout << "----- ";
        else if (s[i] == '1') cout << ".---- ";
        else if (s[i] == '2') cout << "..--- ";
        else if (s[i] == '3') cout << "...-- ";
        else if (s[i] == '4') cout << "....- ";
        else if (s[i] == '5') cout << "..... ";
        else if (s[i] == '6') cout << "-.... ";
        else if (s[i] == '7') cout << "--... ";
        else if (s[i] == '8') cout << "---.. ";
        else if (s[i] == '9') cout << "----. ";
        else if (s[i] == ' ') cout << "  ";
    }

    cout << endl;
    cout << "Total characters processed: " << characterCount << endl;

    return 0;
}
