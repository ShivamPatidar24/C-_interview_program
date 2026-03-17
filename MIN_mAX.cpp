#include <iostream>
#include <climits>
using namespace std;

class ArrayObject
{
public:
    void Findvalue(int arr[], int size, int &min, int &max)
    {
        for(int i = 0; i < size; i++)
        {
            if(arr[i] < min)
                min = arr[i];

            if(arr[i] > max)
                max = arr[i];
        }
    }
};

int main()
{
    int arr[] = {12, 4, 667, 32, 13, 678, 9, 54};
    int size = sizeof(arr) / sizeof(arr[0]);

    int minValue = INT_MAX;
    int maxValue = INT_MIN;

    ArrayObject obj;
    obj.Findvalue(arr, size, minValue, maxValue);

    cout << "min value -> " << minValue << endl;
    cout << "max value -> " << maxValue << endl;

    return 0;
}