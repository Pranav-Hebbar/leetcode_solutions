class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> map;
        int mx=0;
        int l=0;
        int count=0;
        for(int r=0;r<s.size();r++){
            map[s[r]]++;
            count=max(count,map[s[r]]);
            while(r-l+1-count>k){
                map[s[l]]--;
                l++;
            }
            mx=max(mx,r-l+1);
        }
        return mx;
    }
};