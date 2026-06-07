class Solution {
public:
    void dfs(vector<string>& sol,string& cur,int n,int k,int cost,int i,bool one){
        if(cost>k)
            return;
        if(i==n){
            sol.push_back(cur);
            return;
        }
        cur.push_back('0');
        dfs(sol,cur,n,k,cost,i+1,0);
        cur.pop_back();
        if(!one){
            cur.push_back('1');
            dfs(sol,cur,n,k,cost+i,i+1,1);
            cur.pop_back();
        }
    }
    vector<string> generateValidStrings(int n, int k) {
        vector<string> sol;
        string cur;
        dfs(sol,cur,n,k,0,0,0);
        return sol;
    }
};