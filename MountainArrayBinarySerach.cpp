#include<iostream>
#include<vector>
using namespace std;

// Function to find the peak of a "mountain array"
// A mountain array increases and then decreases
// This function uses a binary search-like approach to find the peak
int PeakMountain(std::vector<int> v)
{
    int start = 0;               // Starting index of the array
    int end = v.size() - 1;      // Ending index of the array
    int mid = 0;                 // To store the middle index
    
    // Loop until start and end converge
    while(start < end)
    {
        mid = (start + end) / 2;   // Calculate mid index
        // cout << mid <<" " <<v[mid] << endl;
        // If the element at mid is less than the next element
        if(v[mid] < v[mid+1])
        {
            // We are on the ascending slope, so peak is ahead
            start = mid + 1;
        }
        else
        {
            // We are on the descending slope or at the peak
            end = mid;
        }
    }
    
    // When loop ends, start and end point to the peak index
    return start;
}

int main()
{
    // Example of a mountain array
    std::vector<int> v = {-1, 2, 5, 6, 7, 11, 15, 16, 17, 19, 7, 0};
    


    // Find the index of the peak
    int s = PeakMountain(v);
    
    // Print the peak element
    cout << v[s] << endl;
}
