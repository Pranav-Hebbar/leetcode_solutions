class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char,int> ss;
        unordered_map<char,int> tt;
        for(auto i:s)
            ss[i]++;
        for(auto i:t)
            tt[i]++;
        for(auto j:t){
            if(tt[j] != ss[j])
                return j;
        }
        return '0';  
    }
};