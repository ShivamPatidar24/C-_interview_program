#include <iostream>
#include <cstring>
using namespace std;

class MyArray {
    int* data;
    int size;

public:
    // Constructor
    MyArray(int s) {
        size = s;
        data = new int[size];
        for (int i = 0; i < size; i++)
            data[i] = i ;
    }

    // Copy Constructor (Deep Copy)
    MyArray(const MyArray& other) {
        size = other.size;
        data = new int[size]; // new memory allocate
        for (int i = 0; i < size; i++)
            data[i] = other.data[i];
        cout << "Copy Constructor called\n";
    }

    // Copy Assignment Operator (Deep Copy)
    MyArray& operator=(const MyArray& other) {
        if (this != &other) {
            delete[] data; // free old memory
            size = other.size;
            data = new int[size];
            for (int i = 0; i < size; i++)
                data[i] = other.data[i];
        }
        cout << "Copy Assignment called\n";
        return *this;
    }

    // Destructor
    ~MyArray() {
        delete[] data;
        cout << "Destructor called\n";
    }

    void display() const {
        for (int i = 0; i < size; i++)
            cout << data[i] << " ";
        cout << endl;
    }
};

int main() {
    MyArray arr1(5);
    MyArray arr2 = arr1; // Copy constructor
    MyArray arr3(3);
    arr3 = arr1; // Copy assignment

    cout << "arr1: "; arr1.display();
    cout << "arr2: "; arr2.display();
    cout << "arr3: "; arr3.display();

    return 0;
}
