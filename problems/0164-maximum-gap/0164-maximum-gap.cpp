class Solution {
public:
    int maximumGap(vector<int>& nums) {
        if(nums.size()<2)
            return 0;
        sort(nums.begin(),nums.end());
        int gap=0;
        for(int i=0;i<=nums.size()-2;i++)
            gap=max(gap,nums[i+1]-nums[i]);
        return gap;
    }
};