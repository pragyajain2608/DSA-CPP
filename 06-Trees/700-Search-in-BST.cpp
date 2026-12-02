/*
Problem: LeetCode 700 - Search in a Binary Search Tree

Approach: Recursion (BST Property)

Time Complexity: O(h)
Space Complexity: O(h) - Recursive call stack

If the root is NULL or its value matches the target,
return the current root.

If the target value is smaller than the current node,
recursively search in the left subtree.

If the target value is greater than the current node,
recursively search in the right subtree.

Use the BST property to eliminate half of the search
space at each step.

Return the node if found, otherwise return NULL.
*/
class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        if(root==NULL || root->val==val) return root;
        else if(root->val>val) return searchBST(root->left,val);
        else return searchBST(root->right,val);
    }
};
