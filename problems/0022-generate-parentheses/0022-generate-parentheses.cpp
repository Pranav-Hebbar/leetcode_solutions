class Solution {
public:
    void func(string s,int open,int close,int n,vector<string>& sols){
        if(open==close && s.size()==2*n){
            sols.push_back(s);
            return;
        }
        if(open<n)
            func(s+'(',open+1,close,n,sols);
        if(close<open)
            func(s+')',open,close+1,n,sols);
    }
    vector<string> generateParenthesis(int n) {
        vector<string> sols;
        func("",0,0,n,sols);
        return sols;  
    }
};