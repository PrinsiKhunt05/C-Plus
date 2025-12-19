#include <iostream>
using namespace std;

class A {
public:
    A() {
        cout << "Hi This is Parent" << endl;
    }
};

class B : public A {
public:
    B() {
        cout << "Hello This is Child" << endl;
    }

    void test() {
        int x = 10;
        cout << "X = " << x << endl;
    }
};

int main() {
    // clrscr() remove kari
    B c;
    c.test();

    // getch() remove kari (VS Code terminal ma program automatically close nahi thatu)
    return 0;
}
