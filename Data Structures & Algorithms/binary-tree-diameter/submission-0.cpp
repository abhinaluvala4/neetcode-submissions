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
    int maxi=0;
    int height(TreeNode * root){
        if(!root) return 0;
        int Left=height(root->left);
        int Right=height(root->right); 
        maxi=max(maxi,Left+Right);
        return 1+max(Left,Right);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        height(root); 
        return maxi;
    }
};
