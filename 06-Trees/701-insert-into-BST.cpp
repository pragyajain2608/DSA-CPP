/*
Problem: LeetCode 701 - Insert into a Binary Search Tree

Approach: Recursion (BST Property)

Time Complexity: O(h)
Space Complexity: O(h) - Recursive call stack

If the root is NULL, create a new node with the given value
and return it.

If the given value is smaller than the current node,
move towards the left subtree.

If the given value is greater than the current node,
move towards the right subtree.

If the corresponding child is NULL, insert the new node
at that position.

Otherwise, recursively continue searching for the
correct insertion position.

Return the original root of the BST.
*/
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if (root==NULL) return new TreeNode(val);
        else if(root->val > val){
            if(root->left==NULL){
                root->left=new TreeNode(val);
            }
            else {
                insertIntoBST(root->left,val);
            }
        }
        else {
            if(root->right==NULL){
                root->right=new TreeNode(val);
            }
            else insertIntoBST(root->right,val);
        }
        return root;
    }
};
