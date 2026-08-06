class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<vector<int>> graph(numCourses,vector<int>());
        vector<int> indegree(numCourses);
        for(vector<int> &i:prerequisites){
            graph[i[0]].push_back(i[1]);
            indegree[i[1]]++;
        }   
         queue<int> q;
        for(int i=0;i<numCourses;i++)
            if(indegree[i]==0)
                q.push(i);
        vector<unordered_set<int>> pre(numCourses);
        while(!q.empty()){
            int j=q.front();
            q.pop();
            for(int k:graph[j]){
                pre[k].insert(j);
                for(int x:pre[j])
                    pre[k].insert(x);
                indegree[k]--;
                if(indegree[k]==0)
                    q.push(k);
            }
        }
        vector<bool> ans;
        for(auto &q:queries)
            ans.push_back(pre[q[1]].count(q[0]));
        return ans;
    }
};