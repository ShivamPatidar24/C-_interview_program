#include <iostream>
#include<vector>
using namespace std;

class Test {
public:
    Test(int a, int b) {
        
        cout << a << "  " << b<< endl;
        cout << "Constructor called\n";
    }
    Test(const Test&) {
        cout << "Copy constructor called\n";
    }
    
};
//with emplace
int main()
{
    vector<Test> v;
    v.emplace_back(1,8);
}

// int main()
// {
//     vector<Test> v;
//     Test t(12,56);
//     v.push_back(t);
// }


// with insert
// int main()
// {
//     vector<Test> v;
//     Test t(12,56);
//     v.insert(v.end(), t);
// }