class Solution {
public:
    int numberOfSubmatrices(vector<vector<char>>& grid) {
        int r=grid.size();
        int c=grid[0].size();
        vector<vector<int>>px(r+1,vector<int>(c+1,0));
        vector<vector<int>>py(r+1,vector<int>(c+1,0)); 
        int count = 0;   
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                px[i+1][j+1]=px[i+1][j]+px[i][j+1]+(grid[i][j]=='X')-px[i][j];
                py[i+1][j+1]=py[i+1][j]+py[i][j+1]+(grid[i][j]=='Y')-py[i][j];
                if(px[i+1][j+1]==py[i+1][j+1] && px[i+1][j+1]>0)
                    count++;
            }
        } 
        return count;   
    }
};