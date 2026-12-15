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
    int cnt=0;
    void Good(TreeNode * root , int Maxroot){
        if(!root) return;
        if(root->val >= Maxroot){
            Maxroot=root->val;
            cnt++;
        }
        if(root->left) Good(root->left,Maxroot);
        if(root->right) Good(root->right,Maxroot);
    }
    int goodNodes(TreeNode* root) {
        if(!root) return 0;
        Good(root,root->val);
        return cnt;
    }
};
