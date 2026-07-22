class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        if(grid[0][0]==1 || grid[n-1][m-1]==1)
            return -1;
        vector<vector<int>> vis(n,vector<int>(m,0));
        vector<vector<int>> dis(n,vector<int>(m,-1));
        queue<pair<int,int>> q;
        q.push({0,0});
        vis[0][0]=1;
        dis[0][0]=1;
        int dx[8]={-1,-1,-1,0,0,1,1,1};
        int dy[8]={-1,0,1,-1,1,-1,0,1};
        while(!q.empty()){
            auto [a,b]=q.front();
            q.pop();
            for(int i=0;i<8;i++){
                int x=a+dx[i];
                int y=b+dy[i];
                if(x>=0 && y>=0 &&  x<n && y<m && grid[x][y]==0 && !vis[x][y]){
                    vis[x][y]=1;
                    dis[x][y]=dis[a][b]+1;
                    q.push({x,y});
                }
            }
        }
        return dis[n-1][m-1];
    }
};