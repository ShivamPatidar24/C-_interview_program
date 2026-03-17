#include<iostream>
using namespace std;

int main()
{
    int arr[] = {12,34,54,67,87,987,3212};
    int size = sizeof(arr)/ sizeof(arr[0]);
    int top = 0;
    int bot = size - 1;
    int mid = 0;
    int value  = 987;
    while(top <= bot)
    {
        mid = (top + bot)/2;

        if(value == arr[mid])
        {
            cout << "value is found : " << value << endl; 
            exit(0);
        }
        else if(value < arr[mid])
        {
            bot = mid - 1;
        }
        else
        {
            top = mid + 1;
        }
    }

    cout << "!!number is no found" << endl;

}