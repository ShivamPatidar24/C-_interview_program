#include<iostream>
using namespace std;

int main()
{
    // 6 ka binary:  0110
    // 10 ka binary: 1010
    // AND (&): dono bit 1 hone par hi 1
    // 0110
    // 1010
    // ----
    // 0010  => 2
    cout << (6 & 10) << endl;   // Output: 2


    // OR (|): kisi bhi ek bit 1 ho to 1
    // 0110
    // 1010
    // ----
    // 1110  => 14
    cout << (6 | 10) << endl;   // Output: 14


    // XOR (^): dono bits alag ho to 1
    // 0110
    // 1010
    // ----
    // 1100  => 12
    cout << (6 ^ 10) << endl;   // Output: 12


    // LEFT SHIFT (<<): bits ko left me 2 step shift karo
    // 10 = 1010 (binary)
    // 10 << 2 = 101000 (2 bits left shift)
    // ye har shift me value ×2 hoti hai
    // 10 * (2^2) = 40
    cout << (10 << 2) << endl;  // Output: 40


    // RIGHT SHIFT (>>): bits ko right me 1 step shift karo
    // 10 = 1010 (binary)
    // 10 >> 1 = 0101 (binary)
    // har shift me value ÷2 hoti hai
    // 10 / 2 = 5
    cout << (10 >> 1) << endl;  // Output: 5

    return 0;
}
