#include <iostream>
using namespace std;

class Calculator {
public:
    void total(int a, int b) {
        cout << "Total: " << a + b << endl;
    }

    void total(int a, int b, int c) {
        cout << "Total: " << a + b + c << endl;
    }

    void total(int a, int b, int c, int d) {
        cout << "Total: " << a + b + c + d << endl;
    }

    void total(int count) {
        int sum = 0, num;
        cout << "Enter " << count << " numbers: ";
        for (int i = 0; i < count; i++) {
            cin >> num;
            sum += num;
        }
        cout << "Total: " << sum << endl;
    }
};

int main() {
    Calculator calc;

    int choice, num1, num2, num3, num4;

    // clrscr() remove kari, VS Code ma direct start
    cout << "How many numbers do you want to sum? (2, 3, 4): ";
    cin >> choice;

    if (choice == 2) {
        cout << "Enter two numbers: ";
        cin >> num1 >> num2;
        calc.total(num1, num2);
    }
    else if (choice == 3) {
        cout << "Enter three numbers: ";
        cin >> num1 >> num2 >> num3;
        calc.total(num1, num2, num3);
    }
    else if (choice == 4) {
        cout << "Enter four numbers: ";
        cin >> num1 >> num2 >> num3 >> num4;
        calc.total(num1, num2, num3, num4);
    }
    else {
        cout << "Invalid Input *_* please enter a valid input" << endl;
    }

    cout << "Thank you for using the PolyCalc!" << endl;

    // getch() remove kari, VS Code terminal ma program automatic close nahi thay
    return 0;
}
