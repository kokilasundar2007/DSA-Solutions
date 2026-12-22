/*Given an array nums of size n, return the majority element.

The majority element is the element that appears more than ⌊n / 2⌋ times. You may assume that the majority element always exists in the array.
-------------------------------------------------------------------------------
LeetCode 169 - Majority Element
1. Brute Force:
Check the frequency of each element using nested loops.
Time Complexity: O(n^2)
Space Complexity: O(1)
2. Better Approach:
Use an unordered_map to store the frequency of each element.
Time Complexity: O(n) average
Space Complexity: O(n)
3. Optimal Approach:
Boyer-Moore Voting Algorithm.
Maintain a candidate and count. Increase count when
the current element matches the candidate; otherwise,
decrease it. When count becomes zero, select a new candidate.
Time Complexity: O(n)
Space Complexity: O(1)
Interview Tip:
A majority element appears more than n/2 times,
so it cannot be completely cancelled by other elements.
*/
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt=0;
        int maj_ele;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            if(cnt==0)
            {
                maj_ele=nums[i];
                cnt=1;
            }
            else if(nums[i]==maj_ele)
                cnt++;
            else
               cnt--;
        }
        int count_ele=0;
        for(int i=0;i<n;i++)
        {
            if(nums[i]==maj_ele)
              count_ele++;
        }
        if(count_ele>(n/2))
           return maj_ele;
           return -1;
    }
};
