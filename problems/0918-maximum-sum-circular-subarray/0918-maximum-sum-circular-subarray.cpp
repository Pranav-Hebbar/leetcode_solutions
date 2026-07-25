class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int s1=0,s2=0,total=0;
        int mx=INT_MIN;
        int mn=INT_MAX;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
            s1=max(s1+nums[i],nums[i]);
            mx=max(mx,s1);
            s2=min(s2+nums[i],nums[i]);
            mn=min(mn,s2);
        }
        if(mx<0)
            return mx;
        return max(mx,total-mn);
    }
};