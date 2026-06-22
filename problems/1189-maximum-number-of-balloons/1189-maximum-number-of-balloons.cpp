class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int> hash;
        for(char c:text)
            hash[c]++;
        return min({hash['a'],hash['b'],hash['n'],hash['o']/2,hash['l']/2});
    }
};