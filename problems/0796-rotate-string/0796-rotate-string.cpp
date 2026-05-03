class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size()!=goal.size())
            return false;
        string cat=s+s;
        return cat.find(goal) <= cat.size() ;     
    }
};