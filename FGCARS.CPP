#include <iostream>
#include <string>
#include <ctime> 
using namespace std;

// Simple delay function (milliseconds)
void delay(int ms) {
    clock_t start_time = clock();
    while (clock() < start_time + ms * CLOCKS_PER_SEC / 1000);
}

struct Car {
    string name;
    string model;
    int year;
};

class CarManager {
    int num = 0;
    static const int MAX_CARS = 10;

public:
    Car cars[MAX_CARS];

    void inputCars(int count) {
        num = count;
        for (int i = 0; i < num; i++) {
            cout << "\nCar " << i + 1 << ":\n";
            cout << "Enter Car Brand: ";
            cin >> cars[i].name;
            cout << "Enter Car Model: ";
            cin >> cars[i].model;
            cout << "Enter Manufacture Year: ";
            cin >> cars[i].year;
        }
    }

    void showCars() {
        if (num == 0) {
            cout << "No cars in the showroom. Please add cars first!" << endl;
            return;
        }
        for (int i = 0; i < num; i++) {
            cout << "\nCar " << i + 1 << ":\n";
            cout << "Brand: " << cars[i].name << endl;
            cout << "Model: " << cars[i].model << endl;
            cout << "Year: " << cars[i].year << endl;
        }
    }

    void manageGarage() {
        cout << "\n\t--WELCOME--\n";
        int n;
        cout << "How many cars would you like to add? ";
        cin >> n;
        inputCars(n);
    }

    void showLoadingScreen() {
        cout << "Redirecting to the next page...\n";
        const char symbols[3] = {'\\', '|', '/'};
        for (int i = 0; i < 10; i++) {
            cout << symbols[i % 3] << '\r';
            cout.flush();
            delay(150); // old-style delay
        }
        cout << endl;
    }
};

CarManager showroomManager;

int main() {
    while (true) {
        cout << "\n\tCar's Showroom\n";
        delay(500); // old-style delay
        cout << "Choose an option:\n";
        cout << "1) Start Tycoon Showroom\n";
        cout << "2) View Showroom\n";
        cout << "3) Exit\n";
        cout << "Enter your Option: ";

        int option;
        cin >> option;

        switch (option) {
        case 1: {
            char resp;
            cout << "Do you want to start a Car Showroom? (Y/N): ";
            cin >> resp;
            if (resp == 'Y' || resp == 'y') {
                showroomManager.manageGarage();
                showroomManager.showLoadingScreen();
            } else {
                cout << "Thank you for visiting!\n";
            }
            break;
        }
        case 2:
            showroomManager.showCars();
            break;
        case 3:
            cout << "Thank you for visiting! Exiting...\n";
            return 0;
        default:
            cout << "Invalid option, please try again.\n";
        }
    }
}





// #include <iostream>
// #include <string>
// #include <thread>      // for sleep_for
// #include <chrono>      // for milliseconds
// using namespace std;

// struct Car {
//     string name;
//     string model;
//     int year = 0;
// };

// class CarManager {
//     int num = 0;
//     static const int MAX_CARS = 10;

// public:
//     Car cars[MAX_CARS];

//     void inputCars(int count) {
//         num = count;
//         for (int i = 0; i < num; i++) {
//             cout << "\nCar " << i + 1 << ":\n";
//             cout << "Enter Car Brand: ";
//             cin >> cars[i].name;
//             cout << "Enter Car Model: ";
//             cin >> cars[i].model;
//             cout << "Enter Manufacture Year: ";
//             cin >> cars[i].year;
//         }
//     }

//     void showCars() {
//         if (num == 0) {
//             cout << "No cars in the showroom. Please add cars first!" << endl;
//             return;
//         }
//         for (int i = 0; i < num; i++) {
//             cout << "\nCar " << i + 1 << ":\n";
//             cout << "Brand: " << cars[i].name << endl;
//             cout << "Model: " << cars[i].model << endl;
//             cout << "Year: " << cars[i].year << endl;
//         }
//     }

//     void manageGarage() {
//         cout << "\n\t--WELCOME--\n";
//         int n;
//         cout << "How many cars would you like to add? ";
//         cin >> n;
//         inputCars(n);
//     }

//     void showLoadingScreen() {
//         cout << "Redirecting to the next page...\n";
//         const char symbols[3] = {'\\', '|', '/'};
//         for (int i = 0; i < 10; i++) {
//             cout << symbols[i % 3] << '\r';
//             cout.flush();
//             std::this_thread::sleep_for(std::chrono::milliseconds(150));
//         }
//         cout << endl;
//     }
// };

// CarManager showroomManager;

// int main() {
//     while (true) {
//         cout << "\n\tCar's Showroom\n";
//         std::this_thread::sleep_for(std::chrono::milliseconds(500));
//         cout << "Choose an option:\n";
//         cout << "1) Start Tycoon Showroom\n";
//         cout << "2) View Showroom\n";
//         cout << "3) Exit\n";
//         cout << "Enter your Option: ";

//         int option;
//         cin >> option;

//         switch (option) {
//         case 1: {
//             char resp;
//             cout << "Do you want to start a Car Showroom? (Y/N): ";
//             cin >> resp;
//             if (resp == 'Y' || resp == 'y') {
//                 showroomManager.manageGarage();
//                 showroomManager.showLoadingScreen();
//             } else {
//                 cout << "Thank you for visiting!\n";
//             }
//             break;
//         }
//         case 2:
//             showroomManager.showCars();
//             break;
//         case 3:
//             cout << "Thank you for visiting! Exiting...\n";
//             return 0;
//         default:
//             cout << "Invalid option, please try again.\n";
//         }
//     }
// }
