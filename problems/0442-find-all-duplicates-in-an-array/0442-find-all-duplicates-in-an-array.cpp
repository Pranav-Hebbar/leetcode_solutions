class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_map<int,int> map;
        for(int i:nums)
            map[i]++;
        vector<int> sols;
        for(auto &p:map)
            if(p.second==2)
                sols.push_back(p.first);
        return sols;
    }
};