class Solution {
public:
    int countSubmatrices(vector<vector<int>>& grid, int k) {
        int count=0;
        int r=grid.size();
        int c=grid[0].size();
        vector<vector<int>> prefix(r+1,vector<int>(c+1,0));
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                prefix[i+1][j+1]=prefix[i+1][j]+prefix[i][j+1]+grid[i][j]-prefix[i][j];
                if(prefix[i+1][j+1]<=k)
                    count++;
            }
        }
        return count;
    }
};