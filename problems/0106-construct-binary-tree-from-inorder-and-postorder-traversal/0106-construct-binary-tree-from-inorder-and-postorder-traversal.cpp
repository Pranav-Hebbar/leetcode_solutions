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
    TreeNode* build(vector<int>& inorder,int is,int ie,vector<int>& postorder,int ps,int pe,
    unordered_map<int,int>& hash){
        if(is>ie||ps>pe)
            return NULL;
        TreeNode* root=new TreeNode(postorder[pe]);
        int inroot=hash[root->val];
        int inosize=inroot-is;
        root->left=build(inorder,is,inroot-1,postorder,ps,ps+inosize-1,hash);
        root->right=build(inorder,inroot+1,ie,postorder,ps+inosize,pe-1,hash);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        if(inorder.size()!=postorder.size())
            return NULL;
        unordered_map<int,int> hash;
        for(int i=0;i<inorder.size();i++)
            hash[inorder[i]]=i;
        return build(inorder,0,inorder.size()-1,postorder,0,postorder.size()-1,hash);
    }
};