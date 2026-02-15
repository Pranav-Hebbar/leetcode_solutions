class Solution {
public:
    int firstUniqueFreq(vector<int>& nums) {
        unordered_map<int,int> hash;
        for(int i:nums)
            hash[i]++;
        unordered_map<int,int> t;
        for(auto&p:hash)
            t[p.second]++;
        for(int j:nums){ 
            if(t[hash[j]]==1)
                return j;
        }
        return -1;
    }
};