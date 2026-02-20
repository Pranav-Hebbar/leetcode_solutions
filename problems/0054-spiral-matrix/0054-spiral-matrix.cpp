class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int rows=matrix.size();
        int cols=matrix[0].size();
        int x=0;
        int y=0;
        int dx=1;
        int dy=0;
        vector<int> sol;
        for(int i=0;i<rows*cols;i++){
            sol.push_back(matrix[y][x]);
            matrix[y][x]='x';
            if(!(x+dx>=0 && x+dx<cols && y+dy>=0 && y+dy<rows)||matrix[y+dy][x+dx]=='x'){
                int temp=dx;
                dx=-dy;
                dy=temp;
            }
            x+=dx;
            y+=dy;
        }
        return sol;
    }
};