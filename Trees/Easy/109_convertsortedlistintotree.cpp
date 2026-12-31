/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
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
    TreeNode* sortedListToBST(ListNode* head) {
        if(!head) return nullptr;
        if(!head->next)
            return new TreeNode(head->val);
        ListNode *fast=head;
        ListNode *slow=head;
        ListNode *prev=nullptr;
        while(fast&&fast->next)
        {   prev=slow;
            fast=fast->next->next;
            slow=slow->next;
        }
        prev->next=nullptr;
        TreeNode *tree=new TreeNode(slow->val);
        tree->left=sortedListToBST(head);
        tree->right=sortedListToBST(slow->next);
        return tree;
            }
};
/*
Problem: 109. Convert Sorted List to Binary Search Tree

Approach: Slow and Fast Pointers + Recursion

Optimal Approach:
1. If head is NULL, return nullptr.
2. If only one node exists, create a tree node.
3. Use slow and fast pointers to find the middle node.
4. Use prev to disconnect the left half.
5. Create the middle node as the root.
6. Recursively construct the left subtree.
7. Recursively construct the right subtree.
8. Return the root.

Time Complexity: O(n log n)
Space Complexity: O(log n) for balanced tree.

Key Concept:
- Slow and fast pointers.
- Middle node identification.
- Linked list splitting.
- Recursive BST construction.
*/
