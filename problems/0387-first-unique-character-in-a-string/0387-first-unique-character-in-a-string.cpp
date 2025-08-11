class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,int> hash;
        for(auto i:s)
            hash[i]++;
        for (int j=0; j<s.size();j++) {
            if (hash[s[j]] == 1) 
                return j;
        }
        return -1;   
    }
};