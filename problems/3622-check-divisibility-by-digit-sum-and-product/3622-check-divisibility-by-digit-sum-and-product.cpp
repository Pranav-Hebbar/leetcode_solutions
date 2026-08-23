class Solution {
public:
    bool checkDivisibility(int n) {
        int sum=0,p=1;
        string s=to_string(n);
        for(int i=0;i<s.size();i++){
            sum+=s[i]-'0';
            p*=s[i]-'0';
        }
        return !(n%(sum+p));
    }
};