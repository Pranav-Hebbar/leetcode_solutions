class Solution {
public:
    double bfs(string& s,string& t, unordered_map<string, vector<pair<string, double>>>& adj){
        if(!adj.count(s) || !adj.count(t))
            return -1.0;
        queue<pair<string,double>> q;
        q.push({s,1.0});
        unordered_set<string> visited;
        while(!q.empty()){
            auto [n,w]=q.front();
            q.pop();
            if(n==t)
                return w;
            for(auto [a,b]:adj[n]){
                if(!visited.count(a)){
                    visited.insert(a);
                    q.push({a,b*w});
                }
            }
        }
        return -1;
    }
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map<string,vector<pair<string,double>>> adj;
        for (int i=0;i<equations.size();i++){
            string a=equations[i][0];
            string b=equations[i][1];
            adj[a].push_back({b,values[i]});
            adj[b].push_back({a,1.0/values[i]});
        }
        vector<double> res;
        for(auto& q:queries){
            string s=q[0];
            string t=q[1];
            res.push_back(bfs(s,t,adj));
        }
        return res;
    }
};