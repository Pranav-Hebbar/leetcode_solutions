class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int r=heights.size();
        int c=heights[0].size();
        vector<vector<int>> dist(r,vector<int> (c,INT_MAX));
        priority_queue<vector<int>,vector<vector<int>>,greater<>> pq;
        pq.push({0,0,0});
        vector<vector<int>> dirs={{0,1},{0,-1},{1,0},{-1,0}};
        while(!pq.empty()){
            auto curr=pq.top();
            pq.pop();
            int d=curr[0],m=curr[1],n=curr[2];
            if(m==r-1 && n==c-1)
                return d;
            if(dist[m][n]<d)
                continue;
            for(auto &dr:dirs){
                int nr=m+dr[0];
                int nc=n+dr[1];
                if(nr<0 || nc<0 || nr>=r || nc>=c)
                    continue;
                int nd=max(d,abs(heights[nr][nc]-heights[m][n]));
                if(nd<dist[nr][nc]){
                    dist[nr][nc]=nd;
                    pq.push({nd,nr,nc});
                }
            }
        }
        return 0;
    }
};