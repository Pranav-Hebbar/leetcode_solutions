class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size()>s.size())
            return "";
        unordered_map<char,int> hash;
        for(char c:t)
            hash[c]++;
        int l=0;
        int mini=INT_MAX;
        int nofc=0;
        int start=0;
        int size=hash.size();
        unordered_map<char,int> freq;
        for(int r=0;r<s.size();r++){
            if(hash[s[r]]>0){
                freq[s[r]]++;
                if(hash[s[r]]==freq[s[r]])
                    nofc++;
            }
            while(nofc==size){
                if(r-l+1<mini){
                    start=l;
                    mini=r-l+1;
                }
                if(hash[s[l]]>0){
                    if(hash[s[l]]==freq[s[l]])
                        nofc--;
                    freq[s[l]]--;
                }
            l++;
            }
        }
        return mini==INT_MAX?"":s.substr(start,mini);
    }
};