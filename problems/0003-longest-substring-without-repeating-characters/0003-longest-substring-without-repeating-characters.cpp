class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int mx=0;
        int l=0;
        int r=0;
        unordered_map<char,int> hash;
        while(r<n){
            hash[s[r]]++;
            while(hash[s[r]]>1){
                hash[s[l]]--;
                l++;
            }
            mx=max(mx,r-l+1);
            r++;
        }
        return mx;
    }
};