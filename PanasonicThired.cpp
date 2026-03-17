#include <iostream>
#include <map>
#include <string>
using namespace std;

// 1️⃣ Class definition
class Con {
public:
    int x;
    int y;

    // Constructor
    Con(int a, int b) : x(a), y(b) {}

    // Map me key ke liye operator< define karna zaruri hai
    //   bool operator<(const Con& other) const {
    //     return x < other.x;
    
    // }
    bool operator<(const Con& other) const {
        if (x != other.x) return x < other.x;
        return y < other.y;
    }                 
};

int main() {
    // 2️⃣ Map: key = Con object, value = string
    map<Con, string> myMap;

    // 3️⃣ Add key-value pairs
    myMap[Con(2,1)] = "Hello";
    myMap[Con(2,2)] = "World";
    myMap[Con(7,8)] = "C++";

    // 4️⃣ Print map
    for(auto &p : myMap) {
        cout << "(" << p.first.x << "," << p.first.y << ") -> " << p.second << endl;
    }

    return 0;
}
