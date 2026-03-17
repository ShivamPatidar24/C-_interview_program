#include <iostream>
#include <vector>
using namespace std;

int main() {
    try {
        vector<int> v = {1,2,3};
        cout << v.at(10);
    }
    catch (const out_of_range& e) {
        cout << "Index error: " << e.what();
    }
}
