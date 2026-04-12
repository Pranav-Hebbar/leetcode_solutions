class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int r=matrix.size();
        int l=matrix[0].size();
        vector<int> sol(r);
        for(int i=0;i<r;i++){
            for(int j=0;j<l;j++){
                if(matrix[i][j]==1)
                    sol[i]++;
            }
        }
        return sol;
    }
};