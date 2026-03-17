#include <iostream>
using namespace std;

class A {
    int *data;
    int size;

public:
    A() : data(nullptr), size(0) {
        cout << "default const" << endl;
    }

    A(int s) {
        cout << "para const call " << endl;
        size = s;
        data = new int[size];
        for (int i = 0; i < size; i++)
            data[i] = i + 1;
    }

    A(const A &obj) {
        size = obj.size;
        data = new int[size];
        for (int i = 0; i < size; i++)
            data[i] = obj.data[i];
        cout << "copy const" << endl;
    }

    A &operator=(const A &obj) {
        if (this != &obj) {
            cout << "assignment copy" << endl;
            delete[] data;
            size = obj.size;
            data = new int[size];
            for (int i = 0; i < size; i++)
                data[i] = obj.data[i];
        }
        return *this;
    }

    A(A &&obj) noexcept {
        size = obj.size;
        data = obj.data;
        obj.data = nullptr;
        obj.size = 0;
        cout << "move const" << endl;
    }

    A &operator=(A &&obj) noexcept {
        if (this != &obj) {
            delete[] data;
            size = obj.size;
            data = obj.data;
            obj.data = nullptr;
            obj.size = 0;
            cout << "move assignment" << endl;
        }
        return *this;
    }

    void print() {
        if (data == nullptr || size == 0) {
            cout << "null value" << endl;
            return;
        }
        for (int i = 0; i < size; i++)
            cout << data[i] << " ";
        cout << endl;
    }

    ~A() {
       
            delete[] data;
    }
};

int main() {
    A obj(10);
    A obj1 = obj;      // copy constructor
    A obj2(7);
    obj = obj2;        // copy assignment

    obj1.print();
    obj.print();

    A obj3 = move(obj);  // move constructor
    obj.print();          // null
    obj3.print();

    A obj4 = move(obj2);  // move constructor
    obj2.print();

    A obj5 = move(A(4)); // temporary move
    obj5.print();

    A obj6 = A(7);
    obj6.print();
}
