#include <iostream>
using namespace std;

int main() {
    int arr[] = {12, 3, 4,12, 5, 12, 33, 234, 56, 3};
    int size = sizeof(arr)/sizeof(arr[0]);

    for(int i=0; i < size; i++)
    {
        if(arr[i]== -1)
        {
            continue;
        }
        for(int j=i+1; j<size; j++)
        {
            if(arr[i]==arr[j])
            {
                arr[j]=-1;
            }
        }
    }
    
    for(int i=0; i<size; i++)
    {
        if(arr[i]!= -1)
        {
            cout << arr[i] << " ";
        }
    }
}


// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {12, 3, 4, 12, 5, 12, 33, 234, 56, 3};
//     int size = sizeof(arr)/sizeof(arr[0]);

//     for(int i = 0; i < size; i++)
//     {
//         bool found = false;

//         // Check ONLY in previous elements
//         for(int j = 0; j < i; j++)
//         {
//             if(arr[i] == arr[j])
//             {
//                 found = true;
//                 break;
//             }
//         }

//         if(found)
//             continue;

//         cout << arr[i] << " ";
//     }
// }
