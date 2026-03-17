#include <iostream>
using namespace std;
void printArray(int arr[], int size)
{

    cout << endl;
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}
void Sort(int arr[], int size)
{
    int left=0;
    int mid=0;
    int high=size-1;
    
    while(mid<=high)
    {
        if(arr[mid]==0)
        {
            swap(arr[left], arr[mid]);
            left++;
            mid++;
        }
        else if(arr[mid]==1)
        {
            mid++;
        }
        else
        {
            swap(arr[mid], arr[high]);
            high--;
        }
    }
    
}

int main()
{
    int arr[] = {1, 0, 2, 0, 1, 1, 2};
    int size = sizeof(arr) / sizeof(arr[0]);
    //    cout << size << endl;
    Sort(arr, size);
    printArray(arr, size);
}