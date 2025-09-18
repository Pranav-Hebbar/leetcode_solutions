class Solution {
public:
    string frequencySort(string s) {
        string sol;
        unordered_map<char,int> hash;
        for(char c:s)
            hash[c]++;
        vector<pair<int,char>> vec;
        for(auto c:hash)
            vec.push_back({c.second,c.first});
        sort(vec.begin(),vec.end(),greater<pair<int,char>>());
        for(auto i:vec)
            sol.append(i.first,i.second);
        return sol;    
    }
};