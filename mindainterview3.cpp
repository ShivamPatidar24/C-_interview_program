// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     string input = "shivaam patiidar manoooj";
//     string output = "";

//     for (int i = 0; i < input.length(); ) {
//         if (i + 1 < input.length() && input[i] == input[i + 1]) {
//             // Jab same character sath me milte hain
//             char dup = input[i];
//             while (i < input.length() && input[i] == dup) {
//                 i++; // Sab same characters skip kar do
//             }
//         }
//         else {
//             output += input[i];
//             i++;
//         }
//     }

//     cout << "Output: " << output << endl;

//     return 0;
// }

#include <iostream>
#include <string>
using namespace std;

int main() {
    string input = "shivaam patiidar manoooj";
    string output = "";

    for (int i = 0; i < input.length(); i++) {
        
        // Agar current char next wale ke same hai → skip
        if (i + 1 < input.length() && input[i] == input[i + 1]) {
            continue;
        }

        // Otherwise store character
        output += input[i];
    }

    cout << "Output: " << output << endl;
    return 0;
}
