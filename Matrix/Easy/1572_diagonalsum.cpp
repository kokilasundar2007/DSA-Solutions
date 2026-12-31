class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int n=mat.size();
        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=mat[i][i];
            sum+=mat[i][n-i-1];
        }
        if(n%2!=0)
            sum-=mat[n/2][n/2];
        return sum;        
    }
};
/*
Problem: 1572. Matrix Diagonal Sum

Approach: Single Loop Traversal

Optimal Approach:
1. Find the size of the square matrix.
2. Traverse the matrix using a single loop.
3. Add primary diagonal elements using mat[i][i].
4. Add secondary diagonal elements using mat[i][n-1-i].
5. If n is odd, subtract the middle element once
   because it gets counted twice.

Time Complexity: O(n)
- Both diagonals are traversed using one loop.

Space Complexity: O(1)
- Only a variable is used to calculate the sum.

Key Concept:
- Primary diagonal: mat[i][i].
- Secondary diagonal: mat[i][n-1-i].
- Avoid double counting the middle element.
*/
