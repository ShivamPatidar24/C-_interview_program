#include<iostream>
using namespace std;
int main()
{
    char a[] = "SHIVAM";
    char b[] = "PATIDAR";
    
    int len_a = 0, len_b = 0;
    
    while(a[len_a] != '\0')
    {
        len_a++;
    }
     while(b[len_b] != '\0')
    {
        len_b++;
    }
    
    char result[len_a + len_b + 1];
    
    int k = 0;
    for(int i = 0; i < len_a; i++)
    {
        result[k++] = a[i];
    }
    
    //  result[i] = '_';
    for(int j = 0; j < len_b; j++)
    {
        result[k++] = b[j];
    }
    result[k] = '\0';
    cout << result << endl;
}














// #include <iostream>
// using namespace std;

// int main()
// {
//     char a[] = "hello";
//     char b[] = "world";
//     char result[20];   // enough size

//     int i = 0, j = 0;

//     // copy a into result
//     while(a[i] != '\0')
//     {
//         result[i] = a[i];
//         i++;
//     }

//     // copy b into result
//     while(b[j] != '\0')
//     {
//         result[i] = b[j];
//         i++;
//         j++;
//     }

//     result[i] = '\0';   // null terminate

//     cout << result;
// }
       





