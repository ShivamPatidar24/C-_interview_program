#include<iostream>
using namespace std;

int main()
{
    int arr[] = {1,3,8,8,7,4, 8,8,63,4,3,3,3,3,6,5,45,6,54,3,6,54,6};
    
    // cout << sizeof(arr) << " " << sizeof(arr[0]) << endl;
    int size = sizeof(arr)/sizeof(arr[0]);
    // cout << size << endl;
    int maxcount=0;
    int mostfreq=0;
    
    for( int i=0; i<size; i++)
    {        int count = 1;

        for(int j=i+1; j<size; j++)
        {
            if(arr[i]==arr[j])
            {
                count++;
            }
        }
        
        if(count>maxcount)
        {
            maxcount = count;
            mostfreq=arr[i];
        }
    }
    cout << mostfreq << endl;
    
}