class Solution {
public:
    int safe(vector<string>& board,int r,int c){
        for(int i=r-1;i>=0;i--)
            if(board[i][c]=='Q')
                return 0;
        for(int i=r-1,j=c-1;i>=0 && j>=0;i--,j--)
            if(board[i][j]=='Q')
                return 0;
        for (int i=r-1,j=c+1;i>=0 && j<board.size();i--,j++)
            if (board[i][j]=='Q')
                return 0;
        return 1;
    }
    void solve(vector<vector<string>>& sol,vector<string>& board,int r){
        if(r==board.size()){
            sol.push_back(board);
            return;
        }
        for(int c=0;c<board.size();c++){
            if(safe(board,r,c)){
                board[r][c]='Q';
                solve(sol,board,r+1);
                board[r][c]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> sol;
        vector<string> board(n,string(n,'.'));
        solve(sol,board,0);
        return sol;
    }
};