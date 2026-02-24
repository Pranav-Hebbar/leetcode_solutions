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
void dfs(TreeNode* root,int sum,int& total){
    if(!root)
        return;
    sum=root->val + 2*sum;
    if(!root->left && !root->right){
        total+=sum;
        return;
    }
    dfs(root->left,sum,total);
    dfs(root->right,sum,total);
}
    int sumRootToLeaf(TreeNode* root) {
        int sum=0;
        int total=0;
        dfs(root,sum,total);
        return total;
    }
};