/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if(!root) return 0;
        int lh=maxDepth(root->left);
        int rh=maxDepth(root->right);
        return max(lh,rh)+1;
    }
};
/*
Problem: 104. Maximum Depth of Binary Tree

Approach: Recursive DFS

Optimal Approach:
1. Check whether the current node is NULL.
2. If NULL, return 0.
3. Recursively calculate the left subtree height.
4. Recursively calculate the right subtree height.
5. Return the maximum of both heights + 1
   to include the current node.

Time Complexity: O(n)
- Every node is visited exactly once.

Space Complexity: O(h)
- Recursive call stack depends on tree height.
- Worst case: O(n) for a skewed tree.
- Balanced tree: O(log n).

Key Concept:
- Recursion.
- Depth First Search (DFS).
- Base condition.
- Maximum of left and right subtree heights.
*/
