#include <iostream>
using namespace std;

class Time {
public:
    long int hours, minutes, seconds;

    void convert(long int totalSeconds) {
        hours = totalSeconds / 3600;
        totalSeconds = totalSeconds % 3600;
        minutes = totalSeconds / 60;
        seconds = totalSeconds % 60;

        cout << "Hours = " << hours << endl;
        cout << "Minutes = " << minutes << endl;
        cout << "Seconds = " << seconds << endl;
    }
};

int main() {
    Time T;
    long int inputSeconds;

    cout << "Enter seconds: ";
    cin >> inputSeconds;

    T.convert(inputSeconds);
    return 0;
}



/*
long int h,m,s;
	 clrscr();

	 printf("\t\tEnter the Seconds to convert it into Hours,Minutes,Seconds");
	 printf("\n\n\t Enter The Seconds = ");
	 scanf("%ld",&s);
	 h = s/3600; //1h = 3600sec
	 s = s%3600 ;
	 m = s/60;
	 s = s%60;

	 printf("\n\n\tHours = %ld Minutes = %ld Seconds = %ld ",h,m,s);

	 getch();
 }
 */