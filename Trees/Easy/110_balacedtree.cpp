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
    bool isBalanced(TreeNode* root) {
        if(!root) return true;
        int lh=maxDepth(root->left);
         int rh=maxDepth(root->right);
        if (abs(lh-rh)>1)
            return false;
        return isBalanced(root->left)&&isBalanced(root->right);
    }
};
/*
Problem: 110. Balanced Binary Tree

Approach: Recursive DFS (Top-Down)

Optimality: Better approach, not the most optimal.

Approach:
1. If root is NULL, return true.
2. Calculate the left subtree height.
3. Calculate the right subtree height.
4. Check whether the height difference is <= 1.
5. Recursively check whether the left and right
   subtrees are also balanced.
6. Return true only if all three conditions hold.

Time Complexity: O(n^2) worst case.
Space Complexity: O(n) worst case.

Key Concept:
- Recursion.
- Tree height calculation.
- Absolute difference.
- Checking balance at every node.
*/
