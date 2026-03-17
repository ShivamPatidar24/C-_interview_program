#include <iostream>
using namespace std;

int main() {
    int *p = new int(42);
    cout << *p << endl;
    // delete p; // agar comment reh gaya to leak hoga
}
