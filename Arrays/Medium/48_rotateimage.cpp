
/*
48. Rotate Image

1. BRUTE FORCE:
Create a new matrix and place each element
at its corresponding 90-degree clockwise position.

Time Complexity: O(n^2)
Space Complexity: O(n^2)

2. OPTIMAL APPROACH:
First, transpose the matrix by swapping
matrix[i][j] with matrix[j][i].
Then reverse each row to rotate the matrix
90 degrees clockwise.

Time Complexity: O(n^2)
- Every matrix element is processed.

Space Complexity: O(1)
- Rotation is performed in-place.

Key Concept:
Matrix Transpose + Row Reversal.

Interview Tip:
For 90-degree clockwise rotation:
Transpose first, then reverse each row.
*/
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();
        for(int i=0;i<n-1;i++)
        {
            for(int j=i+1;j<matrix[0].size();j++)
            {
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        for(int i=0;i<n;i++)
           reverse(matrix[i].begin(),matrix[i].end());
    }

};