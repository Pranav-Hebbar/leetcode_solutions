class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int islands=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'){
                    islands++;
                    bfs(grid,i,j,n,m);
                }
            }
        }
        return islands;
    }
    void bfs(vector<vector<char>>& grid,int r,int c,int n,int m){
        queue<pair<int,int>> q;
        q.push({r,c});
        grid[r][c]='0';
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            int x[]={0,1,0,-1};
            int y[]={1,0,-1,0};
            for(int i=0;i<4;i++){
                int a=r+x[i];
                int b=c+y[i];
                if(a>=0 && a<n && b>=0 && b<m && grid[a][b]=='1'){
                    grid[a][b]='0';
                    q.push({a,b});
                }
            }
            q.pop();
        }     
    }
};