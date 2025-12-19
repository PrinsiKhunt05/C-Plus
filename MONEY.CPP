#include <iostream>
#include <iomanip>
#include <windows.h>  // for Sleep()

using namespace std;

int main() {
    for (int num = 1890; num <= 2000; num++) {
        // Delay of 100 milliseconds
        Sleep(100); // Sleep takes milliseconds

        if (num < 1000) {
            cout << num << endl;
        } else {
            cout << fixed << setprecision(1)
                 << (num / 1000.0) << "K" << endl;
        }
    }

    return 0;
}

// #include <iostream>
// #include <dos.h>
// #include <conio.h>

// int main()
// {
// 	clrscr();
// 	// Loop from 990 to 1010
// 	for (float num = 1890; num <= 2000; num++)
// 	{
// 		// If the number is less than 1000, print the number as it is (without decimals)
// 		delay(100);
// 		if (num < 1000)
// 		{
// 			cout << (int)num << endl; // Print numbers less than 1000 without decimals
// 		}
// 		// If the number is 1000 or more, display the number divided by 1000 and add "K" with one 	decimal place
// 		else
// 		{
// 			// Print numbers 1000 and above with one decimal place and append "K"
// 			cout << (int)(num / 1000) << "." << (int)((num / 1000 - (int)(num / 1000)) * 10) << "K" << endl;
// 		}
// 	}
// 	getch();
// 	return 0;
// }
