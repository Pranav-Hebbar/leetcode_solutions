class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        if(!n||!m)
            return 0;
        vector<vector<int>> visited(n,vector<int>(m,0));
        queue<pair<int,int>> q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==0||j==0||i==n-1||j==m-1){
                    if(grid[i][j]){
                        visited[i][j]=1;
                        q.push({i,j});
                    }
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
                if(a>=0 && a<n && b>=0 && b<m && grid[a][b]==1 && !visited[a][b]){
                    visited[a][b]=1;
                    q.push({a,b});
                }
            }
            q.pop();
        }
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] && !visited[i][j])
                    count++;
            }
        }
        return count;
    }
};