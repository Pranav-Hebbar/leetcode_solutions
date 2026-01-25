class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        if(k<2||nums.size()<2)
            return 0;
        sort(nums.begin(),nums.end());
        int sol=INT_MAX;
        for(int i=0;i<nums.size()-k+1;i++)
            sol=min(sol,nums[i+k-1]-nums[i]);
        return sol;
    }
};