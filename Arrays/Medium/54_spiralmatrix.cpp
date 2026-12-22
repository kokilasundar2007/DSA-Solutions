
/*
54. Spiral Matrix

1. BRUTE FORCE:
No separate brute-force approach is necessary.
Boundary traversal directly solves the problem optimally.

2. OPTIMAL APPROACH:
Use four boundaries: top, bottom, left and right.
Traverse the matrix in clockwise order:
Left to Right, Top to Bottom,
Right to Left, Bottom to Top.
Shrink the boundaries after each traversal.

Time Complexity: O(n * m)
- Every matrix element is visited exactly once.

Space Complexity: O(1) auxiliary space
- Only four boundary variables are used.
- Output vector requires O(n * m) space.

Key Concept:
Boundary Traversal.

Interview Tip:
Check boundary conditions before reverse
traversals to avoid duplicate elements.
*/
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
         int n=matrix.size();
         int m=matrix[0].size();
        int top=0;
        int bottom=n-1;
        int left=0,right=m-1;
        vector<int> ans;
        while(top<=bottom&& left<=right)
        {
            for(int i=left;i<=right;i++)
             ans.push_back(matrix[top][i]);
            top++;
             for(int i=top;i<=bottom;i++)
              ans.push_back(matrix[i][right]);
            right--;
           if(top<=bottom)
            {
                for(int i=right;i>=left;i--)
                ans.push_back(matrix[bottom][i]);
                bottom--;
            }
             if(left<=right)
           
            {
                for(int i=bottom;i>=top;i--)
               ans.push_back(matrix[i][left]);
               left++;   
            }  
                   
        }
        return ans;
    }
};