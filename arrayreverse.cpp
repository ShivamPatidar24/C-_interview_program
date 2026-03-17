#include <iostream>
using namespace std;

void reverse(int arr[], int size)
{
    int start = 0;
    int end = size - 1;

    while (start <= end)
    {
        // int temp = arr[start];
        // arr[start] = arr[end];
        // arr[end]= temp;
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

void printarray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int arr[6] = {1, 2, 3, 5, 6, 7};
    int ar1[5] = {2, 4, 5, 6, 7};

    reverse(arr, 6);
    reverse(ar1, 5);

    printarray(arr, 6);
    printarray(ar1, 5);
}



//// swap alternate 
/// find duplicat
/// find unique
//arrays inetrcation
// pair sum
// triplet sum
// sort zeros and ones