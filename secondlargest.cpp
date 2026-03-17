#include<iostream>
using namespace std;

int main()
{
    int arr[] = {122345,3,78894,56,89,53,22,467, 67906};
    
    // cout << sizeof(arr) << " " << sizeof(arr[0]) << endl;
    int size = sizeof(arr)/sizeof(arr[0]);
    // cout << size << endl;
    
    int first = 0;
    int second = 0;
    
    for(int i=0; i < size; i++)
    {
        if(arr[i]>first)
        {
            second = first;
            first=arr[i];
        }
        else if(arr[i] > second && arr[i]!= first)
        {
            second = arr[i];
        }
    }
    
    cout << second << endl;
}