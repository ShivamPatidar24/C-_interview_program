#include<iostream>

using namespace std;

int main()
{
    string str = "i am shivam";
    string result = "";
    string word = "";

    for(int i = str.length()-1; i >= 0; i--)
    {
        if(str[i]== ' ')
        {
            result += word + " ";
            word = "";
        }
        else
        {
            word = str[i]+word ; 
        }
    }

    result += word;
    cout << result << endl;
} 




///////////////////////////////////////////////////////////////////// 



// #include <iostream>
// #include<cstring>
// using namespace std;
// int main()
// {
//      char a[] = "Shivam patidar";
//      int size = sizeof(a)/sizeof(a[0]);
    
//     for(int i = 0; i < size; i++)
//     {
//         cout << a[i];
//     }
// } 

// #include <iostream>
// #include<cstring>
// using namespace std;
// int main()
// {
//     const char* a = "Shivam patidar";
    
//     for(int i = 0; i < strlen(a); i++)
//     {
//         cout << a[i];
//     }
// } 



///////////////////////////////////////////////////// 





// #include <iostream>
// #include <sstream>
// #include <algorithm>
// using namespace std;

// int main() {
//     string input = "shivam patidar";  // 👈 Fixed input
    
//     stringstream ss(input);
//     string word;
    
//     while(ss>>word)
//     {
//         reverse(word.begin(), word.end());
//         cout << word << " ";
//     }
// }