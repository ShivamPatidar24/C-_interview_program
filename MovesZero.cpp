#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    // Function to move all zeroes to end
    // while maintaining relative order of non-zero elements
    void moveZeroes(vector<int>& nums) {

        int i = 0;  // Pointer for placing next non-zero element

        // Traverse array using j
        for(int j = 0; j < nums.size(); j++)
        {
            // If current element is non-zero
            if(nums[j] != 0)
            {
                // Swap current element with position i
                swap(nums[j], nums[i]);

                // Move i forward
                i++;
            }
        }
    }
};

int main()
{
    vector<int> nums = {0,1,0,3,12};

    Solution obj;
    obj.moveZeroes(nums);

    // Print result
    for(int x : nums)
        cout << x << " ";

    return 0;
}