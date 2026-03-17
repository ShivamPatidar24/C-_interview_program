#include <iostream>
#include <vector>
using namespace std;

// Function to search for target 't' in a rotated sorted array 'v'
int RotatedArray(vector<int> v, int t)
{
    int start = 0;
    int end = v.size() - 1;

    while(start <= end)
    {
        int mid = (start + end) / 2;

        if(v[mid] == t)  // Target found
            return mid;

        // Check if left half is sorted
        if(v[start] <= v[mid])
        {
            if(t >= v[start] && t < v[mid])
                end = mid - 1;   // Target is in left half
            else
                start = mid + 1; // Target is in right half
        }
        else // Right half is sorted
        {
            if(t > v[mid] && t <= v[end])
                start = mid + 1; // Target is in right half
            else
                end = mid - 1;   // Target is in left half
        }
    }

    return -1; // Target not found
}

int main()
{
    vector<int> v = {11, 12, 16, 4, 5, 7, 8, 9}; // Proper rotated sorted array
    int t = 16; // Target to search

    int x = RotatedArray(v, t);

    if(x != -1)
        cout << "Target found: " << v[x] << " at index " << x << endl;
    else
        cout << "Target not found" << endl;
}
