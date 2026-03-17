#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    string s = "shivam manoj patidar";

    vector<char> vec(s.length()); // size set kar diya

    for(int i = 0; i < s.length(); i++)
    {
        vec[i] = s[i];   // ab safe hai
    }

    for(auto& x : vec)
    {
        cout << x;
    }

    return 0;
}
