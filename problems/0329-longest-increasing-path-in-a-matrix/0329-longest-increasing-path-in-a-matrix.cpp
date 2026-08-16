class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {   
        int r=matrix.size();
        int c=matrix[0].size();
        vector<vector<int>> dirs={{0,1},{0,-1},{1,0},{-1,0}};
        vector<vector<int>> ind(r,vector<int>(c,0));
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                for(auto &d:dirs){
                    int nr=i+d[0];
                    int nc=j+d[1];
                    if(nr>=0 && nc>=0 && nr<r && nc<c && matrix[nr][nc]<matrix[i][j])
                        ind[i][j]++;
                }
            }
        }
        queue<pair<int,int>> q;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(ind[i][j]==0)
                    q.push({i,j});
            }
        }
        int mx=0;
        while(!q.empty()){
            int len=q.size();
            for(int i=0;i<len;i++){
                auto [m,n]=q.front();
                q.pop();
                for(auto &d:dirs){
                    int nr=m+d[0];
                    int nc=n+d[1];
                    if(nr>=0 && nc>=0 && nr<r && nc<c && matrix[nr][nc]>matrix[m][n]){
                        if(--ind[nr][nc]==0)
                            q.push({nr,nc});
                    }       
                }
            }
            mx++;
        }
        return mx;
    }
};