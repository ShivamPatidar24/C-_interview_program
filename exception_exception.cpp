#include <iostream>
#include <exception>
using namespace std;

int main() {
    try {
        throw exception();
    }
    catch (const exception& e) {
        cout << "Caught std::exception";
    }
}
