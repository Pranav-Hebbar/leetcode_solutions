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
    void solve(int &count,vector<string>& board,int r){
        if(r==board.size()){
            count++;
            return;
        }
        for(int c=0;c<board.size();c++){
            if(safe(board,r,c)){
                board[r][c]='Q';
                solve(count,board,r+1);
                board[r][c]='.';
            }
        }
    }
    int totalNQueens(int n) {
        vector<string> board(n,string(n,'.'));
        int count=0;
        solve(count,board,0);
        return count;
    }
};