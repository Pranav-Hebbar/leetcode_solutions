class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses,vector<int>());
        vector<int> indegree(numCourses);
        for(vector<int> &i:prerequisites){
            graph[i[1]].push_back(i[0]);
            indegree[i[0]]++;
        }
        queue<int> q;
        for(int i=0;i<numCourses;i++)
            if(indegree[i]==0)
                q.push(i);
        vector<int> ans;
        int vis=0;
        while(!q.empty()){
            int j=q.front();
            q.pop();
            ans.push_back(j);
            vis++;
            for(int k:graph[j]){
                indegree[k]--;
                if(indegree[k]==0)
                    q.push(k);
            }
        }
        if(vis==numCourses)
            return ans;
        return {};
    }
};