class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count=0;
        int maxcount=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            if(nums[i]==0)
            {
                maxcount=max(maxcount,count);
                count=0;
            }
            else
            {
                count++;
            }
            }
            maxcount=max(maxcount,count);
            return maxcount; 
        }
};
/*
Time Complexity: O(n)
- The array is traversed only once.

Space Complexity: O(1)
- Only constant extra variables are used.
*/