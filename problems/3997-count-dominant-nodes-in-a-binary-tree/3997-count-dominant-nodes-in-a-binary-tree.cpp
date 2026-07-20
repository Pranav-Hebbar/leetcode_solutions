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
    int count=0;
    int postorder(TreeNode* root){
        if(!root)
            return 0;
        int l=postorder(root->left);
        int r=postorder(root->right);
        if(root->val>=max(l,r))
            count++;
        return max({root->val,r,l});
    }
    int countDominantNodes(TreeNode* root) {
        postorder(root);
        return count;
    }
};