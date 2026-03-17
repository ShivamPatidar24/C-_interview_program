#include<iostream>
using namespace std;

// ---- Function pass by value ----
// yaha 'x' ek copy ban jati hai argument ki
void value(int x)
{
    x = 100; // ye sirf copy change karega, original variable nahi
}

// ---- Function pass by reference ----
// '&y' ka matlab actual variable ka address pass hua hai
void reference(int &y)
{
    y = 200; // ye actual variable ke andar value change karega
}

int main()
{
    int x = 10;
    int y = 20;

    value(x);      // yaha x ki copy jayegi (pass by value)
    reference(y);  // yaha y ka address jayega (pass by reference)
    
    cout << x << endl;  // Output: 10 (kyunki value() ne sirf copy badli)
    cout << y << endl;  // Output: 200 (kyunki reference() ne actual y badla)
}
