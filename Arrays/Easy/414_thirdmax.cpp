/*
1. BRUTE FORCE:
Sort the array and remove duplicate elements.
If at least three distinct elements exist, return
the third-largest element. Otherwise, return the maximum.

Time Complexity: O(n log n)
Space Complexity: O(n) (for storing distinct elements)

2. OPTIMAL APPROACH:
Maintain three variables to track the largest,
second-largest and third-largest distinct elements.

Traverse the array once and update these variables
whenever a larger distinct element is found.
Ignore duplicate elements.

If the third-largest element does not exist,
return the largest element.

Time Complexity: O(n)
- Only one traversal of the array.

Space Complexity: O(1)
- Only three variables are maintained.

Key Concept:
Three Variable Tracking + Single Pass.

Interview Tip:
Handle duplicates carefully and use long long
with LLONG_MIN to avoid integer boundary issues.
*/
class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long first=LLONG_MIN;
        long long  second=LLONG_MIN,third=LLONG_MIN;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==first||nums[i]==second||nums[i]==third)
                continue;
            if(nums[i]>first)
            {
                third=second;
                second=first;
                first=nums[i];
            }
            else if(nums[i]>second)
            {
                third=second;
                second=nums[i];
                
            }
            else if(nums[i]>third)
                third=nums[i];
          
        }
          if(third==LLONG_MIN)
                return first;
     return third;
    }
