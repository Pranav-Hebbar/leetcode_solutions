class Solution {
public:
    int maxProduct(int n) {
        string s=to_string(n);
        char c=*max_element(s.begin(),s.end());
        s.erase(s.find(c),1);
        char d=*max_element(s.begin(),s.end());
        return (c-'0')*(d-'0');
    }
};