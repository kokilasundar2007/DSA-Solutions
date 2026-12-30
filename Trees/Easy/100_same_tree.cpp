class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(!p&&!q) return true;
        if(!p||!q) return false;
        if(p->val!=q->val) return false;
        return isSameTree(p->left,q->left)&&isSameTree(p->right,q->right);         
    }
};
/*
LeetCode 100 - Same Tree

Traversal: Recursive Tree Traversal

1. BRUTE FORCE:
   Not applicable as a separate approach.
   Recursive comparison is the straightforward solution.

2. RECURSIVE APPROACH:
   - Check if both nodes are NULL.
     If yes, return true.
   - If only one node is NULL, return false.
   - Compare the values of both current nodes.
     If they differ, return false.
   - Recursively compare the left subtrees.
   - Recursively compare the right subtrees.
   - Both subtree comparisons must return true.

   Time Complexity: O(n)
   Space Complexity: O(h) - Recursion stack.

KEY CONCEPT:
Two binary trees are identical only if:
1. Their structure is the same.
2. Corresponding nodes have the same values.

IMPORTANT:
- Both NULL nodes represent identical empty subtrees.
- If only one node is NULL, the structures differ.
- Use logical AND (&&) because both left and right
  subtrees must be identical.
*/
