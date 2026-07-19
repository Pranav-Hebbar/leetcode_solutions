class Solution {
public:
    string rearrangeString(string s, char x, char y) {
        sort(s.begin(),s.end());
        if(y>x)
            reverse(s.begin(),s.end());
        return s;

    }
};