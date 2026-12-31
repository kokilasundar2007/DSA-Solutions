class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int row=matrix.size();
        int col=matrix[0].size();
        vector<vector<int>>ans(col,vector<int>(row));
        for(int i=0;i<row;i++)
        {
            for(int j=0;j<col;j++)
            {
                ans[j][i]=matrix[i][j];
            }
        }
        return ans;
    }
};
/*
Problem: 867. Transpose Matrix

Approach: Matrix Traversal

Optimal Approach:
1. Find the number of rows and columns.
2. Create a new matrix of size cols x rows.
3. Traverse the original matrix using nested loops.
4. Store matrix[i][j] at ans[j][i].
5. Return the transposed matrix.

Time Complexity: O(m x n)
- Every element is visited exactly once.

Space Complexity: O(m x n)
- A new matrix is created to store the result.

Key Concept:
- Matrix traversal.
- Interchanging row and column indices.
- ans[j][i] = matrix[i][j].

Important Note:
- An m x n matrix becomes an n x m matrix
  after transposition.
*/
