
/* Time Complexity: O(n)
 We traverse the array only once.

Space Complexity: O(1)
 We use only one extra variable (result).*/
 class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();
        int result=0;
        for(int i=0;i<n;i++)
        {
           result^=nums[i];
        }
        return result;
    }
};