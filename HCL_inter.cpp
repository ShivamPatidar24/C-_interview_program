#include<iostream>
using namespace std;

int main(){


    char a[] = "Hello";
    char b[] = "World";

    int len_a=0, len_b=0, k=0;

    while(a[len_a]!='\0')
    {
         len_a++;
    }

    while (b[len_b]!='\0')
    {
        len_b++;
    }

    char result[len_a+len_b+1];


    for(int i=len_a-1; i>=0; i--)
    {
        result[k++] = a[i];
    }
    for(int j=len_b-1; j>=0; j--)
    {
        result[k++] = b[j];
    }

    result[k] = '\0';

    cout << result << endl;

}


// #include<iostream>
// using namespace std;

// int main()
// {
//     string s = "hello";
//     string x = "world";
    
//     string result = "";
//     int i=0,j=0;
    
//     while(s[i] != '\0')
//     {
//         i++;
//     }
//      while(x[j] != '\0')
//     {
//         j++;
//     }
    
//     for(i=i-1; i>=0; i--)
//     {
//         result += s[i];
//     }
   
//     for(j=j-1; j>=0; j--)
//     {
//         result += x[j];
//     }
    
//     cout << result << endl;
// }


/////////////////////////////////////////////////////////////////// 


// #include<iostream>
// using namespace std;

// int main()
// {
//     string s = "hello";
//     string x = "world";
    
//     string result = "";
    
    
//     for(int i=s.length()-1; i>=0; i--)
//     {
//         result += s[i];
//     }
//     for(int j=x.length()-1; j>=0; j--)
//     {
//         result += x[j];
//     }
    
//     cout << result << endl;
// }