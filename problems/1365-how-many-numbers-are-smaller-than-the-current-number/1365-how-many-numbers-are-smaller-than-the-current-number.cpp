class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> dupe=nums;
        sort(dupe.begin(),dupe.end());
        unordered_map<int,int> hash;
        for(int i=0;i<nums.size();i++){
            if(!hash.count(dupe[i]))
                hash[dupe[i]]=i;
        }
        for(int i=0;i<nums.size();i++)
            dupe[i]=hash[nums[i]];
        return dupe;
    }
};