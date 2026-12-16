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
unordered_map<int,int>mp;
    TreeNode* build(vector<int> &preorder,vector<int> &inorder,int prestart,int preend,int instart,int inend){
        if(prestart > preend || instart > inend) return NULL;
        int rootVal=preorder[prestart];
        TreeNode * root=new TreeNode(rootVal);
        int idx=mp[rootVal];
        int leftsize=idx-instart;
        root->left= build(preorder,inorder,prestart+1,leftsize+prestart,instart,idx-1);
        root->right=
        build(preorder,inorder,prestart+leftsize+1,preend,idx+1,inend); 
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        return build(preorder, inorder,
                     0, preorder.size() - 1,
                     0, inorder.size() - 1);
    }
};
