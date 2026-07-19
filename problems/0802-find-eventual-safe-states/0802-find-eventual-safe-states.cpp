class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<vector<int>> r(n);
        queue<int> q;
        vector<int> indegree(n),safe;
        for(int i=0;i<n;i++){
            for(int v:graph[i])
                r[v].push_back(i);
            indegree[i]=graph[i].size();
            if(indegree[i]==0)
                q.push(i);
        }
        while(!q.empty()){
            int u=q.front();
            q.pop();
            safe.push_back(u);
            for(int v:r[u]){
                indegree[v]--;
                if(indegree[v]==0)
                    q.push(v);
            }
        }
        sort(safe.begin(),safe.end());
        return safe;
    }
};