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
    TreeNode* build(queue<int>& pre,vector<int>& inorder){
        if(!inorder.empty()){
            int val=pre.front();
            pre.pop();
            auto it=find(inorder.begin(),inorder.end(),val);
            int idx=it-inorder.begin();
            TreeNode* root=new TreeNode(val);
            vector<int> l(inorder.begin(),inorder.begin()+idx);
            vector<int> r(inorder.begin()+idx+1,inorder.end());
            root->left=build(pre,l);
            root->right=build(pre,r);
            return root;
        }
        return NULL;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        vector<int> inorder=preorder;
        sort(inorder.begin(),inorder.end());
        queue<int> pre(preorder.begin(),preorder.end());
        return build(pre,inorder);
    }
};