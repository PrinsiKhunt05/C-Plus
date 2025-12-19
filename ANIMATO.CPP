#include <iostream>
#include <cstdlib>   // rand, srand
#include <ctime>     // time
#include <thread>    // optional, not used
#include <chrono>    // optional, not used
#include <string>
using namespace std;

// Simple sleep function using clock()
void sleep_ms(int ms) {
    clock_t start_time = clock();
    while (clock() < start_time + ms * CLOCKS_PER_SEC / 1000);
}

// Clear console function
void clearScreen() {
#ifdef _WIN32
    system("CLS");
#else
    system("clear");
#endif
}

// Random letters animation
void randomLettersAnimation(int count = 11, int sleep_time = 100) {
    char letters[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for (int i = 0; i < count; i++) {
        char c = letters[rand() % 26];
        cout << c << endl;
        sleep_ms(sleep_time); // use old-style sleep
        clearScreen();
    }
}

// Welcome animation
void welcomeAnimation(const string& message = "WELCOME", int sleep_time = 150) {
    for (char c : message) {
        cout << c;
        cout.flush();
        sleep_ms(sleep_time); // old-style sleep
    }
    cout << "\n\n";
}

int main() {
    srand(time(0)); // seed random

    while (true) {
        randomLettersAnimation();
        welcomeAnimation();
    }

    return 0;
}

/*void delays(){
	char welcome[] = {"welcome"}

	cout << welcome[i];
	random();

} */

