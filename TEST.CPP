#include <iostream>
using namespace std;

class Demo {
public:
    void test() {
        cout << "test";
    }
};

int main() {
    Demo obj1;      // ✅ correct object creation
    obj1.test();    // call function
    return 0;
}
