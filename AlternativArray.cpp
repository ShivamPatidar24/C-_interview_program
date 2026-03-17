#include <iostream>
using namespace std;

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}
void swapAlternate(int arr[], int size)
{

    for (int i = 0; i < size; i += 2)
    {
        if (i + 1 < size)
        {

            int tmp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = tmp;
        }
    }
    cout << endl;
}
int main()
{
    int arr1[9] = {12, 3, 33, 1, 53, 2, 8, 43, 88};

    swapAlternate(arr1, 9);
    printArray(arr1, 9);
    cout << endl;
}