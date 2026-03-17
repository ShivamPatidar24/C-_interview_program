#include <iostream>
using namespace std;

// 🔹 Inline function
// Compiler ko suggestion dete hain ki agar possible ho
// to function call ke jagah par direct code paste kar de
inline int square_inline(int n) {
    return n * n; // chhoti body wali function ke liye best
}

// 🔹 Normal (Non-Inline) function
// Ye normal tarike se call hoti hai (stack frame create hota hai)
int square_normal(int n) {
    return n * n;
}

int main() {
    int a = 5;

    cout << "-------------------------------" << endl;
    cout << "Using Inline Function:" << endl;
    // Compiler is line ko internally aise replace karega:
    // cout << "Square of " << a << " is: " << (a * a) << endl;
    cout << "Square of " << a << " is: " << square_inline(a) << endl;
    cout << "Square of 10 is: " << square_inline(10) << endl;

    cout << "-------------------------------" << endl;
    cout << "Using Normal Function:" << endl;
    // Yaha function call ke time:
    // 1. CPU function ke address pe jump karega
    // 2. Stack me space allocate hogi
    // 3. Return value fir main() me wapas aayegi
    cout << "Square of " << a << " is: " << square_normal(a) << endl;
    cout << "Square of 10 is: " << square_normal(10) << endl;

    cout << "-------------------------------" << endl;
}
