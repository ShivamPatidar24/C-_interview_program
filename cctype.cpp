#include <iostream>
using namespace std;

int main()
{
    string s = "asredd@#$ftftgt345$#";
    string result = "";

    
    for (int i = s.length() - 1; i >= 0; i--)
    {
        if (isalpha(s[i]) || isdigit(s[i]))   // sirf alphabets allow
        {
            result += s[i];
        }
        
    }
}




// #include <iostream>
// using namespace std;

// int main()
// {
//     string s = "asredd@#$ftftgt345$#";
//     string result = "";

    
//     for (int i = s.length() - 1; i >= 0; i--)
//     {
//         if(ispunct(s[i]))
//         {
//             continue;
//         }
//         result+=s[i];
        
//     }
    
//     cout << result << endl;
// }