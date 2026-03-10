/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    void s(TreeNode* root,ostringstream& out){
        if(root){
            out<<root->val<<" ";
            s(root->left,out);
            s(root->right,out);
        }
        else
            out<<"# ";
    }

    TreeNode* d(istringstream& in){
        string val;
        in>>val;
        if(val=="#")
            return NULL;
        TreeNode* root=new TreeNode(stoi(val));
        root->left=d(in);
        root->right=d(in);
        return root;
    }

    string serialize(TreeNode* root) {
        ostringstream out;
        s(root,out);
        return out.str();
    }
    TreeNode* deserialize(string data) {
        istringstream in(data);
        return d(in);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));