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
    void dfs(vector<string>& sols,TreeNode* root,string s){
        if(!root)
            return;
        s+=to_string(root->val);
        if(root->left)
            dfs(sols,root->left,s+"->");
        if(root->right)
            dfs(sols,root->right,s+"->");
        if(!root->left && !root->right)
            sols.push_back(s);
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> sols;
        dfs(sols,root,"");
        return sols;
    }
};