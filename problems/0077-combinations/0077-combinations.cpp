class Solution {
public:
void dfs(vector<vector<int>>& sols,vector<int>& temp,int n,int k,int start){
    if(temp.size()==k){
        sols.push_back(temp);
        return;
    }
    for(int i=start;i<=n;i++){
        temp.push_back(i);
        dfs(sols,temp,n,k,i+1);
        temp.pop_back();
    }
}
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> sols;
        vector<int> temp;
        dfs(sols,temp,n,k,1);
        return sols;
    }
};