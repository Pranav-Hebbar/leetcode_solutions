class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        int n=arr.size();
        vector<int> vis(n,0);
        queue<int> q;
        q.push(start);
        while(!q.empty()){
            int v=q.front();
            q.pop();
            if(v<0||v>=n||vis[v])
                continue;
            if(arr[v]==0)
                return true;
            vis[v]=1;
            q.push(v+arr[v]);
            q.push(v-arr[v]);
        }
        return false;
    }
};