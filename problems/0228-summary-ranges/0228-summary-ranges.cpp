class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> sols;
        for(int i=0;i<nums.size();i++){
            int start=nums[i];
            int j=i;
            while(j<nums.size()-1 && nums[j+1]==nums[j]+1)
                j++;
            if(nums[j]==start)
                sols.push_back(to_string(start));
            else
                sols.push_back(to_string(start)+"->"+to_string(nums[j]));
            i=j;
        }
        return sols;
    }
};