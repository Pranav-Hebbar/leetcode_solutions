class Solution {
public:
    bool isSubsequence(string s, string t) {
        int ss=0,tt=0;
        if(t.size()==0 && s.size()==0)
            return true;
        if(s.size()>t.size())
            return false;
        while(tt<t.size()){
            if(s[ss]==t[tt]){
                ss++;
                tt++;
            }
            else
                tt++;
            if(ss==s.size())
                return true;
        }
        return false;
    }
};