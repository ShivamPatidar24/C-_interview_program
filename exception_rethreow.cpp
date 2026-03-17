#include <iostream>
using namespace std;

void func() {
    try {
        throw runtime_error("Error in func");
    }
    catch (...) {
        cout << "Logging error\n";
        throw;   // rethrow
    }
}

int main() {
    try {
        func();
    }
    catch (const exception& e) {
        cout << e.what();
    }
}
