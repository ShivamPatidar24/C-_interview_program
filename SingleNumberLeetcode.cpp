#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int singleNumber(vector<int>& nums) {

       int ans = 0;

       for(int val : nums)
       {
           ans = ans ^ val;
       } 

       return ans;
    }
};

int main()
{
    std::vector<int> v = {4,2,3,1,4,7,3,1,7,9,2};
    Solution obj;
    
    int vec = obj.singleNumber(v);
    
    cout << vec << endl;
    
    
}