class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int,int> hash;
        for(auto i:nums)
            hash[i]++;
        int missing=0;
        int dupe=0;
        for(int i=1;i<=nums.size();i++){
            if(hash[i]==2)
                dupe=i;
            if(hash[i]==0)
                missing=i;
        }
        return {dupe,missing};        
    }
};