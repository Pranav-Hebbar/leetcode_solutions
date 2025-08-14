class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> hash;
        for(int i=0;i<nums.size();i++)
            hash[nums[i]]++;
        vector<pair<int,int>> freq;
        for(auto i:hash)
            freq.push_back({i.second,i.first});
        vector<int> sol;
        sort(freq.begin(),freq.end());
        for (int i=0;i<k;i++) 
            sol.push_back(freq[freq.size()-i-1].second);
        return sol;
        
    }
};