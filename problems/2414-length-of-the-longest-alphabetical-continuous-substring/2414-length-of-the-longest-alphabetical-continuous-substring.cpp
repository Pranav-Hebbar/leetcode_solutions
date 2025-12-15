class Solution {
public:
    int longestContinuousSubstring(string s) {
        long long count=1,mx=0;
        for(int i=0;i<s.size()-1;i++){
            if(s[i]==s[i+1]-1)
                count++;
            else{
                mx=max(mx,count);
                count=1;
            }
        }
        mx=max(mx,count);
        return mx;
    }
};