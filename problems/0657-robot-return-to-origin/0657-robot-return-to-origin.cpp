class Solution {
public:
    bool judgeCircle(string moves) {
        vector<int> hash(26,0);
        for(char c:moves)
            hash[c-'A']++;
        return hash[20]==hash[3] && hash[17]==hash[11];
    }
};