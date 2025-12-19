#include <iostream>
#include <string>
using namespace std;

struct Car {
    string name;
    string model;
    int year = 0;
};

class Cars {
public:
    Car car;

    void addCar(int i) {
        cout << i << ") \n";
        cout << "Add Your Car's Brand: ";
        cin >> car.name;
        cout << "Add Your Car's Model: ";
        cin >> car.model;
        cout << "Add Your Car's Year: ";
        cin >> car.year;
        cout << endl;
    }

    void showCar() {
        cout << "Brand: " << car.name << endl;
        cout << "Model: " << car.model << endl;
        cout << "Year: " << car.year << endl << endl;
    }

    void garage() {
        int num;
        cout << "How many cars you want to add? ";
        cin >> num;
        for (int i = 1; i <= num; i++) {
            addCar(i);
        }
    }
};

int main() {
    Cars Inc;
    char response;
    int option;

    cout << "\t\t\tCar's Showroom\n\n";
    cout << "Choose an option\n";
    cout << "1) Tycoon Start up\n";
    cout << "2) View Showroom\n";
    cout << "Enter your Option: ";
    cin >> option;

    switch(option) {
    case 1:
        cout << "So you want to start a Car_Showroom.\n";
        cout << "(Y or N): ";
        cin >> response;
        if (response == 'Y' || response == 'y') {
            Inc.garage();
        } else {
            cout << "Thank you for visiting!\n";
        }
        break;
    case 2:
        if (Inc.car.year == 0) {
            cout << "Please add cars first.\n";
        } else {
            Inc.showCar();
        }
        break;
    default:
        cout << "Invalid option.\n";
    }

    return 0;
}




// // Online C++ compiler to run C++ program online
// #include <vinit.h>

// class cars
// {
// public:
// 	char Name[15], Model[20];
// 	int Year;

// 	void back()
// 	{
// 		char MM;
// 		cout << "Main Menu";
// 		cin >> MM;
// 		if (MM == 'Y' || MM == 'y')
// 		{
// 			redirect();
// 			main();
// 		}
// 		else if (MM == 'N' || MM == 'n')
// 		{
// 			clrscr();
// 			cout << "You've crashed the program please restart!!!";
// 		}
// 	}
// 	void garage()
// 	{
// 		int i;
// 		// Text Animaton : --Welcome--
// 		char animation2[16] = {"\t\t\t\t--WELCOME--"};
// 		for (i = 0; i < 15; i++)
// 		{
// 			delay(150);
// 			cout << animation2[i];
// 		}
// 		cout << endl;
// 		cout << "How Many Cars You Want to add ? - ";
// 		cin >> num;
// 		// Adding cars
// 		cout << endl;
// 		for (i = 1; i <= num; i++)
// 		{
// 			Inc.Add(i);
// 		}
// 	}

// 	void redirect()
// 	{
// 		clrscr();
// 		cout << "Taking you to the garage ^_^ ";
// 		for (int j = 0; j < 10; j++)
// 		{
// 			cout << " \\";
// 			delay(100);
// 			clrscr();
// 			cout << "Taking you to the garage ^_^ ";
// 			cout << " |";
// 			delay(100);
// 			clrscr();
// 			cout << "Taking you to the garage ^_^ ";
// 			cout << " /";
// 			delay(100);
// 			clrscr();
// 			cout << "Taking you to the garage ^_^ ";
// 		}
// 		clrscr();
// 	}

// 	void Add(int i)
// 	{
// 		cout << i << ")" << endl;
// 		// Add Brand
// 		cout << "Add Your Car's Brand : ";
// 		cin >> Name;
// 		// Add Model
// 		cout << "Add Your Car's Model : ";
// 		cin >> Model;
// 		// Add Year
// 		cout << "Add Your Car's Year : ";
// 		cin >> Year;
// 		cout << endl;
// 	}

// 	void show()
// 	{
// 		int i = 1;
// 		cout << i;
// 		cout << "Brand : " << Name << endl;
// 		cout << "Model : " << Model << endl;
// 		cout << "Year : " << Year << endl
// 			 << endl;
// 		i++;
// 	}
// };

// void main()
// {
// 	char response;
// 	int option, i, num;

// 	clrscr();
// 	Inc.Name = '#';
// 	Inc.Model = '#';
// 	Inc.Year = 0000;

// 	cout << "\t\t\t\t Car's Showroom \n"
// 		 << endl; // Heading

// 	cars Inc; // object
// 	// Option Nav
// 	sleep(1);
// 	cout << "Choose an option \n";
// 	cout << "----------------------\n";
// 	cout << "1) Tycoon Start up ?" << endl;
// 	cout << "2) View Showroom" << endl;
// 	cout << "----------------------\n\n";

// 	// text animaton : Enter your option :
// 	delay(500);
// 	char animation[20] = {"Enter your Option : "};
// 	for (i = 0; i < 20; i++)
// 	{
// 		delay(150);
// 		cout << animation[i];
// 	}

// 	//
// 	cin >> option;
// 	switch (option) // switch
// 	{
// 	case 1: // case 1
// 		cout << "\nSo you want to start up a Car_Showroom. $|_|$" << endl;

// 		delay(500);
// 		char animation1[10] = {"(Y or N) :"};
// 		for (i = 0; i < 10; i++)
// 		{
// 			delay(150);
// 			cout << animation1[i];
// 		}
// 		cin >> response;
// 		if (response == 'Y' || response == 'y')
// 		{
// 			Inc.redirect(response); // loading View
// 			Inc.garage();			// Car Adding Garage
// 		}

// 		else if (response == 'N' || response == 'n')
// 		{
// 			cout << "Thank You Visit agian ^-^ ";
// 		}

// 		else
// 		{
// 			cout << "Unexpected Error *_*";
// 		}
// 		break;
// 	// Case 2
// 	case 2:
// 		if (Inc.Name == '#' || Inc.Model == '#' || Inc.Year == 0000)
// 		{
// 			cout << "Please add cars First";
// 			Inc.back();
// 		}
// 		else
// 		{
// 			Inc.show()
// 		}

// 	} // switch bracket over

// 	// cout << <<endl;

// 	getch();
// }