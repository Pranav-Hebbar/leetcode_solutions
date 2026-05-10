class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        vector<int> sols;
        for(int i=0;i<nums.size();i++)
            sols.push_back(nums[i]);
        for(int i=nums.size()-1;i>=0;i--)
            sols.push_back(nums[i]);
        return sols;
    }
};