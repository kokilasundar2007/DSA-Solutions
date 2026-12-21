class Solution {
public:
    int missingNumber(vector<int>& nums) {
        #include <algorithm>
        using namespace std;
        for(int i = 0; i <= nums.size(); i++) {
            if(find(nums.begin(), nums.end(),i) == nums.end()) {
                return i;
            }
            
        }
        return -1;
    }
     
};
/*
Time Complexity: O(n^2)
- The outer loop runs O(n) times.
- find() takes O(n) time in the worst case.
- Total: O(n * n) = O(n^2).

Space Complexity: O(1)
- Only a constant amount of extra space is used.
*/
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        long long n = nums.size();
        long long expectedSum = n * (n + 1) / 2;
        long long actualSum = 0;

        for (int num : nums) {
            actualSum += num;
        }

        return static_cast<int>(expectedSum - actualSum);
    }
};
/*
Time Complexity: O(n)
- Calculating the actual sum takes O(n) time.
- The remaining arithmetic operations take O(1) time.
- Total: O(n).

Space Complexity: O(1)
- Only a constant amount of extra space is used.
- No additional data structures are created.
*/