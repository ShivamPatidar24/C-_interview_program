// #include <iostream>
// #include <string>

// int main()
// {
//     std::string s1 = "my- name- is- shivam- patidar";
//     int a = s1.length();
    
//     for (int i = a - 1; i >= 0; i--)
//     { 
//         std::cout << s1[i];
//     }
    
//     std::cout << std::endl; // Print a new line after reversing the string
//     return 0;
// }



#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string s = "my name shivam";
    string word = "";

    for (char ch : s) {
        if (ch == ' ') {
            // reverse single word
            for (int i = word.length() - 1; i >= 0; i--)
                cout <<word[i];

            cout << " ";
            word = "";
        }
        else {
            word += ch;
        }
    }

    // last word
    for (int i = word.length() - 1; i >= 0; i--)
        cout << word[i];

    return 0;
}
