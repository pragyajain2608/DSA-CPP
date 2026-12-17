/*
Problem: LeetCode 235 - Lowest Common Ancestor of a Binary Search Tree

Approach: Recursion (BST Property)

Time Complexity: O(h)
Space Complexity: O(h) - Recursive call stack

If both p and q have values greater than the current root,
recursively search in the right subtree.

If both p and q have values smaller than the current root,
recursively search in the left subtree.

If p and q lie on different sides of the current root,
or one of them matches the current root, the current root
is the Lowest Common Ancestor (LCA).

Return the current root.
*/
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root->val<p->val && root->val<q->val) return lowestCommonAncestor(root->right,p,q);
        else if(root->val>p->val && root->val>q->val) return lowestCommonAncestor(root->left,p,q);
        else return root;

    }
};
