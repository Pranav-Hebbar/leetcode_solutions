class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int c=0;
        vector<int> rc(m),cc(n);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    c++;
                    rc[i]++;
                    cc[j]++;
                }
            }
        }
        int x=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1 && rc[i]==1 && cc[j]==1)
                    x++;
            }
        }
        return c-x;
    }
};