#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:

    // Function to merge two sorted arrays into a third array
    void merge(vector<int>& num1, int m, 
               vector<int>& num2, int n, 
               int arr[]) 
    {
        int i = 0;   // Pointer for num1
        int j = 0;   // Pointer for num2
        int k = 0;   // Pointer for merged array (arr)

        // Compare elements of both arrays and insert smaller one
        while(i < m && j < n)
        {
            if(num1[i] < num2[j])
            {
                arr[k++] = num1[i++];  // Copy from num1
            }
            else
            {
                arr[k++] = num2[j++];  // Copy from num2
            }
        }

        // If elements are left in num1, copy them
        while(i < m)
        {
            arr[k++] = num1[i++];
        }

        // If elements are left in num2, copy them
        while(j < n)
        {
            arr[k++] = num2[j++];
        }
    }

    // Function to print array elements
    void print(int arr[], int size)
    {
        for(int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
    }
};

int main()
{
    vector<int> nums1 = {1,2,3,0,0,0};
    vector<int> nums2 = {2,5,6};

    int m = 3, n = 3;

    Solution obj;

    // Array size must be m + n
    int arr3[6] = {};

    obj.merge(nums1, m, nums2, n, arr3);

    // Print m + n elements
    obj.print(arr3, 6);

    return 0;
}