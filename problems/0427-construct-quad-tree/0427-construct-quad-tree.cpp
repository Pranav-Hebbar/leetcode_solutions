/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:    
    Node* dfs(vector<vector<int>>& grid,int n,int r,int c){
        if(n==1)
            return new Node(grid[r][c] == 1, true);
        int mid=n/2;
        Node* tleft=dfs(grid,mid,r,c);
        Node* tright=dfs(grid,mid,r,c+mid);
        Node* bleft=dfs(grid,mid,r+mid,c);
        Node* bright=dfs(grid,mid,r+mid,c+mid);

        if (tleft->isLeaf && tright->isLeaf &&
            bleft->isLeaf && bright->isLeaf &&
            tleft->val==tright->val &&
            tleft->val==bleft->val &&
            tleft->val==bright->val) {
            return new Node(tleft->val, true);
        }

        return new Node(false,false,tleft,tright,bleft,bright);
    }
    Node* construct(vector<vector<int>>& grid) {
        return dfs(grid,grid.size(),0,0);
    }
};