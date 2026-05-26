class Solution {
public:
    int numberOfSpecialChars(string word) {
        unordered_map<char,int> hash;
        for(char c:word)
            hash[c]++;
        int count=0;
        for(char c='a';c<='z';c++){
            if(hash[c]!=0 && hash[c-32]!=0)
                count++;
        }
        return count;
    }
};