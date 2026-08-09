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
    int widthOfBinaryTree(TreeNode* root) {
        if(!root)
            return 0;
        int mx=1;
        queue<pair<TreeNode*,int>> q;
        q.push({root,0});
        while(!q.empty()){
            int len=q.size();
            int start=q.front().second;
            int end=q.back().second;
            mx=max(mx,end-start+1);
            for(int i=0;i<len;i++){
                auto [node,idx]=q.front();
                q.pop();
                idx-=start;
                if(node->left)
                    q.push({node->left,2LL*idx+1});
                if(node->right)
                    q.push({node->right,2LL*idx+2});
            }
        }
        return mx;
    }
};