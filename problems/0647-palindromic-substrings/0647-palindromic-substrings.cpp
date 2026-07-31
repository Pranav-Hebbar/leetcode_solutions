class Solution {
public:
    int solve(string s,int l,int r){
        int res=0;
        while(l>=0 && r<s.size() && s[l]==s[r]){
            res++;
            r++;
            l--;
        }
        return res;
    }
    int countSubstrings(string s) {
        int sol=0;
        for(int i=0;i<s.size();i++){
            sol+=solve(s,i,i);
            sol+=solve(s,i,i+1);
        }
        return sol;    
    }
};