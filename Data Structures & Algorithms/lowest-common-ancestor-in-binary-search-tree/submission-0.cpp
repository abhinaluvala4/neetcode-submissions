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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
         if(root==NULL || root==p || root==q){
            return root;
        }
         TreeNode * Left=lowestCommonAncestor(root->left,p,q);
         TreeNode * Right=lowestCommonAncestor(root->right,p,q);
         if(Left==NULL){
            return Right;
         }
         else if(Right==NULL){
            return Left;
         }
         else{
            return root;
         }
         
    }
};
