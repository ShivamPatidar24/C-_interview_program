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
    int l = 0;
    int r = size - 1;
    int step = 0;
    while (l < r)
    {
        // cout << "step" << step++ << endl;
        // printArray(arr, size);
        cout << endl;
        while (arr[l] == 0)
        {
            l++;
        }
        while (arr[r] == 1)
        {
            r--;
        }

        if (arr[l] == 1 && arr[r] == 0 && l<r)
        {
            swap(arr[l], arr[r]);
            l++;
            r--;
        }
    }
}

int main()
{
    int arr[] = {1, 0, 0, 1, 1, 1, 0, 1, 0, 0, 1, 0, 0, 0};
    int size = sizeof(arr) / sizeof(arr[0]);
    //    cout << size << endl;
    Sort(arr, size);
    printArray(arr, size);
}