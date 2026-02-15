class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> hash;
        for(int i:bulbs)
                hash[i]++;
        vector<int> sols;
        for(auto &p:hash){
            if(p.second%2)
                sols.push_back(p.first);
        }
        sort(sols.begin(),sols.end());
        return sols;
    }
};