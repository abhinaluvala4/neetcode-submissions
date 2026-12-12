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
    int height(TreeNode* root){
        if(!root) return 0;
        TreeNode* Left=root->left;
        TreeNode* Right=root->right;
        return 1+max(height(Left),height(Right));
    }
    bool isBalanced(TreeNode* root) {
        if(!root) return true;
        TreeNode * Left = root->left;
        TreeNode * Right=root->right;
        return abs(height(Left)-height(Right))<=1 && isBalanced(Left) && isBalanced(Right);
    }
};
