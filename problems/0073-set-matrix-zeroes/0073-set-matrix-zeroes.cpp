class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int r=matrix.size();
        int l=matrix[0].size();
        bool firstrow=0;
        bool firstcol=0;
        for(int i=0;i<l;i++){
            if(matrix[0][i]==0){
                firstrow=1;
                break;
            }
        }
        for(int j=0;j<r;j++){
            if(matrix[j][0]==0){
                firstcol=1;
                break;
            }
        }
        for (int i=1;i<r;i++){
            for (int j=1;j<l;j++){
                if(matrix[i][j]==0){
                    matrix[i][0]=0;
                    matrix[0][j]=0;
                }
            }
        }
        for (int i=1;i<r;i++){
            for (int j=1;j<l;j++){
                if(matrix[i][0]==0 || matrix[0][j]==0)
                    matrix[i][j]=0;
            }
        }
        if(firstrow){
            for(int i=0;i<l;i++)
                matrix[0][i]=0;
        }
        if(firstcol){
            for(int j=0;j<r;j++)
                matrix[j][0]=0;
        }
    }
};