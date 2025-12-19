#include <iostream>
using namespace std;

class ArrayHandler {
public:
    int *originalArray;
    int *tempArray;
    int size;

    ArrayHandler(int s) : size(s) {
        originalArray = new int[size];
        tempArray = new int[size];
    }

    ~ArrayHandler() { // destructor to free memory
        delete[] originalArray;
        delete[] tempArray;
    }

    void inputArray() {
        for (int i = 0; i < size; i++) {
            cout << "Enter A[" << i + 1 << "] : ";
            cin >> originalArray[i];
        }
    }

    void replicateArray() {
        for (int i = 0; i < size; i++) {
            tempArray[i] = originalArray[i];
        }
    }

    void sortArray() {
        for (int i = 0; i < size - 1; i++) {
            for (int j = 0; j < size - i - 1; j++) {
                if (tempArray[j] > tempArray[j + 1]) {
                    int temp = tempArray[j];
                    tempArray[j] = tempArray[j + 1];
                    tempArray[j + 1] = temp;
                }
            }
        }
    }

    void displaySortedArray() const {
        cout << "\nSorted Temporary Array: ";
        for (int i = 0; i < size; i++) {
            cout << tempArray[i] << " ";
        }
        cout << endl;
    }

    void printSamePositionNumbers() const {
        cout << "\nNumbers in the same position in both arrays: ";
        for (int i = 0; i < size; i++) {
            if (originalArray[i] == tempArray[i]) {
                cout << originalArray[i] << " ";
            }
        }
        cout << endl;
    }
};

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;
    cout << endl;

    ArrayHandler arrayHandler(size);
    arrayHandler.inputArray();
    arrayHandler.replicateArray();
    arrayHandler.sortArray();
    arrayHandler.displaySortedArray();
    arrayHandler.printSamePositionNumbers();

    return 0;
}
