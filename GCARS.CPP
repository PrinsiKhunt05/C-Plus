#include <iostream>
#include <thread>
#include <chrono>
#include <string>
using namespace std;

struct Car {
    string name;
    string model;
    int year;
};

class CarManager {
    int num;

public:
    CarManager() { num = 0; }
    Car cars[10];

    void inputCars(int count) {
        num = count;
        for (int i = 0; i < num; i++) {
            cout << i + 1 << ") \n";
            cout << "Add Your Car's Brand: ";
            cin >> cars[i].name;
            cout << "Add Your Car's Model: ";
            cin >> cars[i].model;
            cout << "Add Your Car's Year: ";
            cin >> cars[i].year;
            cout << endl;
        }
    }

    void showCars() {
        if (num == 0) {
            cout << "Please Add Car First" << endl;
            return;
        }
        for (int i = 0; i < num; i++) {
            cout << "\n) " << endl;
            cout << "Brand: " << cars[i].name << endl;
            cout << "Model: " << cars[i].model << endl;
            cout << "Year: " << cars[i].year << endl;
        }
    }

    void garage() {
        cout << "\t\t--WELCOME--\n";
        int n;
        cout << "How Many Cars You Want to add? - ";
        cin >> n;
        inputCars(n);
    }
};

CarManager Inc;

int main() {
    int option;
    cout << "\t\tCar's Showroom\n";
    cout << "Choose an option\n";
    cout << "1) Tycoon Start up\n";
    cout << "2) View Showroom\n";
    cout << "Enter your Option: ";
    cin >> option;

    switch(option) {
        case 1: {
            char response;
            cout << "Do you want to start a Car_Showroom? (Y/N): ";
            cin >> response;
            if (response == 'Y' || response == 'y') {
                Inc.garage();
            } else {
                cout << "Thank You! Visit again ^-^" << endl;
            }
            break;
        }
        case 2:
            Inc.showCars();
            break;
        default:
            cout << "Invalid Option" << endl;
    }

    return 0;
}
