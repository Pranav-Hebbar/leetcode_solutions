class Solution {
public:
    int minimumPushes(string word) {
        unordered_map<char,int> hash;
        for(char c:word)
            hash[c]++;
        int sum=0;
        vector<int> freq;
        for(auto &p:hash)
            freq.push_back(p.second);
        sort(freq.begin(),freq.end(),greater<int>());
        for(int i=0;i<freq.size();i++)
            sum+=freq[i]*(i/8+1);
        return sum;
    }
};