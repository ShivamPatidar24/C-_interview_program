#include <iostream>
using namespace std;

// old enum
enum Color {
    RED,
    GREEN,
    BLUE
};

// modern enum class
enum class Status {
    OK,
    ERROR
};

int main() {
    Color c = RED;              // allowed
    int x = RED;                // allowed (problem)

    Status s = Status::OK;      // correct
    // int y = Status::OK;      // ❌ error

    cout << "Color value: " << c << endl;
    cout << "Status value: " << static_cast<int>(s) << endl;

    return 0;
}
