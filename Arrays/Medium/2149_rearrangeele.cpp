
/*
2149. Rearrange Array Elements by Sign

1. BRUTE FORCE:
Store positive and negative elements separately
in two temporary arrays, then place them alternately
in the answer array.

Time Complexity: O(n)
Space Complexity: O(n)

2. BETTER APPROACH:
No separate better approach is necessary here.

3. OPTIMAL APPROACH:
Use two indices: pos = 0 and neg = 1.
Place positive elements at even indices and
negative elements at odd indices.
Increment each index by 2.

Time Complexity: O(n)
Space Complexity: O(n)

Key Concept:
Two-pointer index placement.

Interview Tip:
Preallocate the answer vector with size n
before accessing elements using indices.
*/
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int pos=0,neg=1;
        int n=nums.size();
        vector<int> ans(n);
        for(int i=0;i<n;i++)
        {
            if(nums[i]<0)
            {
                ans[neg]=nums[i];
                neg+=2;
            }
            else
            {
                ans[pos]=nums[i];
                pos+=2;
            }
        }
        return ans;
    }
};
