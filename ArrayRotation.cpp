#include<iostream>
using namespace std;

int main()
{
    int arr[] = {1,2,3,4,5,6};
    int s = sizeof(arr)/sizeof(arr[0]);
    int k = 2;

    int right[s] = {};
    int left[s] = {};

    // -------- Right Rotation --------
    // formula -> (i + k) % s
    // element ko k step right shift karta hai
    for(int i=0; i<s; i++)
    {
        right[(i + k) % s] = arr[i];
    }

    cout << "Right Rotation: ";
    for(int i=0; i<s; i++)
    {
        cout << right[i] << " ";
    }

    cout << endl;

    // -------- Left Rotation --------
    // formula -> (i - k + s) % s
    // (i-k) negative ho sakta hai isliye +s add kiya
    for(int i=0; i<s; i++)
    {
        left[(i - k + s) % s] = arr[i];
    }

    cout << "Left Rotation: ";
    for(int i=0; i<s; i++)
    {
        cout << left[i] << " ";
    }
}