#include <iostream>
using namespace std;

int main() {
    try {
        int* p = new int[100000000000];
    }
    catch (const bad_alloc& e) {
        cout <<e.what() <<"Memory allocation failed";
    }
}
