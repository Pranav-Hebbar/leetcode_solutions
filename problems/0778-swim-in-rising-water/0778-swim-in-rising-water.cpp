class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        set<pair<int,int>> vis;
        priority_queue<vector<int>,vector<vector<int>>,greater<>> pq;
        vector<vector<int>> dirs={{0,-1},{0,1},{1,0},{-1,0}};
        pq.push({grid[0][0],0,0});
        while(!pq.empty()){
            auto cur=pq.top();
            pq.pop();
            int h=cur[0],r=cur[1],c=cur[2];
            if(r==n-1 && c==n-1)
                return h;
            for(auto &d:dirs){
                int nr=r+d[0];
                int nc=c+d[1];
                if(nr<0 || nc<0 || vis.count({nr,nc}) || nc>=n || nr>=n)
                    continue;
                vis.insert({nr,nc});
                pq.push({max(h,grid[nr][nc]),nr,nc});
            }
        }
        return n*n;
    }
};