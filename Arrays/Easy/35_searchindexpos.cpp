class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int low=0,high=nums.size()-1;
        while(low<=high)
        {
            int mid=(high+low)/2;
            if(nums[mid]==target)
                return mid;
            else if (nums[mid]<target)
                low=mid+1;
            else
              high=mid-1;
        }
        return low;
    }
};
/*
LeetCode 35 - Search Insert Position

1. BRUTE FORCE:
   - Traverse the array from the beginning.
   - If the current element is greater than or equal to
     the target, return its index.
   - If no such element exists, return nums.size().

   Time Complexity: O(n)
   Space Complexity: O(1)

2. BETTER APPROACH:
   Not applicable as a separate approach.
   Linear Search is the straightforward brute-force solution.

3. OPTIMAL APPROACH - BINARY SEARCH:
   - Initialize low = 0 and high = nums.size() - 1.
   - Calculate the middle index.
   - If nums[mid] == target, return mid.
   - If nums[mid] < target, search the right half.
   - Otherwise, search the left half.
   - When the loop ends, return low because it represents
     the correct insertion position.

   Time Complexity: O(log n)
   Space Complexity: O(1)

KEY CONCEPT:
Binary Search = Divide the search space into half
in every iteration.

IMPORTANT:
- Binary Search works because the array is sorted.
- Returning low after the loop gives the correct insertion
  position, even when the target is not present.
- If the target is greater than all elements, low becomes
  nums.size().
*/
