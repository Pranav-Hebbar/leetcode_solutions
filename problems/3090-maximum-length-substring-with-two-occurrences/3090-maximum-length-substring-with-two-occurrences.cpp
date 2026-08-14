class Solution {
public:
    int maximumLengthSubstring(string s) {
        int n=s.size();
        int l=0,r=0;
        int mx=0;
        unordered_map<int,int> hash;
        while(r<n){
            hash[s[r]]++;
            while(hash[s[r]]>2){
                hash[s[l]]--;
                l++;
            }
            mx=max(mx,r-l+1);
            r++;
        }
        return mx;
    }
};