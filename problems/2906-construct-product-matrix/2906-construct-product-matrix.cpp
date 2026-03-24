class Solution {
public:
    vector<vector<int>> constructProductMatrix(vector<vector<int>>& grid) {
        const int mod=12345;
        int r=grid.size();
        int c=grid[0].size();
        vector<vector<int>> sol(r,vector<int>(c));
        long long suf=1;
        for(int i=r-1;i>=0;i--){
            for(int j=c-1;j>=0;j--){
                sol[i][j]=suf;
                suf=(suf*grid[i][j])%mod;
            }
        }
        long long  pref=1;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                sol[i][j]=sol[i][j]*pref%mod;
                pref=(pref*grid[i][j])%mod;
            }
        }
        return sol;
    }
};