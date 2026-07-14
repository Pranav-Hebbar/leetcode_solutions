class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        queue<pair<int,int>> q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    q.push({i,j});
                }
                else{
                    mat[i][j]=-1;
                }
            }
        }
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            int x[]={0,1,0,-1};
            int y[]={1,0,-1,0};
            for(int i=0;i<4;i++){
                int a=r+x[i];
                int b=c+y[i];
                if(a>=0 && a<n && b>=0 && b<m && mat[a][b]==-1){
                    mat[a][b]=mat[r][c]+1;
                    q.push({a,b});
                }
            }
            q.pop();
        }
        return mat;        
    }
};