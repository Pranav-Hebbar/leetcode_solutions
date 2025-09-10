class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<int,int> ss;
        unordered_map<int,int> tt;
        for (int i = 0; i < s.size(); i++) {
            char c1 = s[i], c2 = t[i];
            if (ss.count(c1) && ss[c1] != c2) 
                return false;
            if (tt.count(c2) && tt[c2] != c1) 
                return false;
            
            ss[c1] = c2;
            tt[c2] = c1;
        }
        return true;    
    }
};