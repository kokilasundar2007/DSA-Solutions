class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size()-1;
        while(n>=0)
        {
            if(digits[n]<9)
            {
                digits[n]++;
                return digits;
            }
            digits[n]=0;
            n--;
        }
        digits.insert(digits.begin(),1);
        return digits;
    }
};
/*
LeetCode 66 - Plus One

1. BRUTE FORCE:
   - Convert the given digit array into a number.
   - Add 1 to the number.
   - Convert the result back into an array of digits.

   Not suitable for large inputs because the number may
   exceed the integer data type limit.

2. BETTER APPROACH:
   Not applicable as a separate approach.
   Directly modifying the given digit array is more efficient.

3. OPTIMAL APPROACH:
   - Start traversing the array from the last index.
   - If the current digit is less than 9:
       - Increment the digit by 1.
       - Return the array.
   - If the current digit is 9:
       - Change it to 0.
       - Move to the previous digit.
   - If all digits are 9:
       - Insert 1 at the beginning of the array.
   - Return the updated array.

   Time Complexity: O(n) - Worst case.
   Space Complexity: O(1) - Auxiliary space,
   excluding the space required for resizing the vector.

KEY CONCEPT:
Carry Propagation = When a digit becomes 10,
set it to 0 and carry 1 to the previous digit.

IMPORTANT:
- Traverse from right to left because addition starts
  from the least significant digit.
- If a digit is less than 9, increment it and stop.
- If all digits are 9, insert a new 1 at the beginning.

EXAMPLE:
Input:  [9, 9, 9]
Output: [1, 0, 0, 0]
*/
