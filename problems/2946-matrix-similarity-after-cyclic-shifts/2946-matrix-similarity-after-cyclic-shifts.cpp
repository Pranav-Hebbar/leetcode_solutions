class Solution {
public:
    bool areSimilar(vector<vector<int>>& mat, int k) {
        vector<vector<int>> dupe=mat;
        int r=mat.size();
        int c=mat[0].size();
        if(c==1)
            return true;
        for(int x=0;x<k%c;x++){
            for(int i=1;i<r;i+=2){
                int last=mat[i][c-1];
                for(int j=c-1;j>0;j--)
                    mat[i][j]=mat[i][j-1];
                mat[i][0]=last;
            }
            for(int i=0;i<r;i+=2){
                int first=mat[i][0];
                for(int j=0;j<c-1;j++)
                    mat[i][j]=mat[i][j+1];
                mat[i][c-1]=first;
            }
        }
        return mat==dupe;
    }
};