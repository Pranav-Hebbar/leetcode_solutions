class Solution {
public:
    vector<pair<int,int>> dirs={{1,0},{0,1},{0,-1},{-1,0}};
    void bfs(queue<pair<int,int>>& q,vector<vector<int>>& ocean,vector<vector<int>>& heights){
        while(!q.empty()){
            auto [r,c]=q.front();
            q.pop();
            ocean[r][c]=1;
            for(auto [dr,dc]:dirs){
                int nr=r+dr;
                int nc=c+dc;
                if(nr>=0 && nr<heights.size() && nc>=0 && nc<heights[0].size() && !ocean[nr][nc] && heights[nr][nc]>=heights[r][c])
                    q.push({nr,nc});
            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> sol;
        int r=heights.size();
        int c=heights[0].size();
        vector<vector<int>> pac(r,vector<int>(c,0));
        vector<vector<int>> atl(r,vector<int>(c,0));
        queue<pair<int,int>> paq,atq;
        for(int i=0;i<c;i++){
            paq.push({0,i});
            atq.push({r-1,i});
        }
        for(int j=0;j<r;j++){
            paq.push({j,0});
            atq.push({j,c-1});
        }
        bfs(atq,atl,heights);
        bfs(paq,pac,heights);
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(pac[i][j] && atl[i][j])
                    sol.push_back({i,j});
            }
        }
        return sol;
    }
};