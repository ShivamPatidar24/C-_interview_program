#include <iostream>
using namespace std;

// old style
typedef int OldType;

// new style
using NewType = int;

int main() {
    OldType a = 10;   // typedef use
    NewType b = 20;   // using use

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}
