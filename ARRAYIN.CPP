#include <iostream>
using namespace std;

class Test {
public:
    int a[100];

    void Arrays(int s) {
        for (int i = 0; i < s; i++) {
            cout << "Enter A[" << i + 1 << "] : ";
            cin >> a[i];  // store input in array
        }
    }

    void size() {
        int s;
        cout << "Enter the size of Input: ";
        cin >> s;
        if(s > 100) {
            cout << "Maximum size allowed is 100. Using 100 instead.\n";
            s = 100;
        }
        Arrays(s);
    }
};

int main() {
    Test test1;
    test1.size();
    return 0;
}
