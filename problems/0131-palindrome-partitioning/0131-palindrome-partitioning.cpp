class Solution {
public:
    bool check(string s,int l,int r){
        while(l<r){
            if(s[l++]!=s[r--])
                return false;
        }
        return true;
    }

    void dfs(vector<vector<string>> &sols,vector<string> &res,int index,string &s){
        if(index==s.size())
            sols.push_back(res);
        else{
            for(int i=index;i<s.size();i++){
                if(check(s,index,i)){
                    res.push_back(s.substr(index,i-index+1));
                    dfs(sols,res,i+1,s);
                    res.pop_back();
                }
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> sols;
        vector<string> res;
        dfs(sols,res,0,s);
        return sols;
    }
};