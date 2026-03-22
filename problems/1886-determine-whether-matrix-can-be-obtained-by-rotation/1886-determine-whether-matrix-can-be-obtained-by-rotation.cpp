class Solution {
public:
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {
        int n=mat.size();
        vector<vector<int>> temp=mat;
        for(int k=0;k<4;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++)
                    mat[i][j]=temp[n-1-j][i];   
            }
            temp=mat;
            if(mat==target)
                return true;
        }
        return false;
    }
};