class Solution {
public:
    bool canPartitionGrid(vector<vector<int>>& grid) {
        long long total=0;
        int r=grid.size();
        int c=grid[0].size();
        vector<long long> rowpref(r,0);
        vector<long long> colpref(c,0);
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                total+=grid[i][j];
                rowpref[i]+=grid[i][j];
                colpref[j]+=grid[i][j];
            }
        }
        long long sum=0;
        for(int i=0;i<r;i++){
            sum+=rowpref[i];
            if(sum==total-sum)
                return true;
        }
        sum=0;
        for(int i=0;i<c;i++){
            sum+=colpref[i];
            if(sum==total-sum)
                return true;
        }
        return false;
    }
};