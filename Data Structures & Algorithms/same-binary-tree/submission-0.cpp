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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(!p && !q) return true;
        else if(!p ||!q) return false;
        TreeNode * Left1=p->left;
        TreeNode * Left2=q->left;
        TreeNode * Right1=p->right;
        TreeNode * Right2=q->right;
        return (p->val==q->val)&&isSameTree(Left1,Left2)&&isSameTree(Right1,Right2);
        
    }
};
