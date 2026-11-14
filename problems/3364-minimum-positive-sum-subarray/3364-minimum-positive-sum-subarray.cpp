class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n=nums.size();
        int mn=INT_MAX;
        for(int k=l;k<=r;k++){
            int sum=0;
            for(int i=0;i<k;i++)
                sum+=nums[i];
            if(sum>0)
                mn=min(mn,sum);
            int left = 0;
            for (int right=k;right<n;right++){
                sum+=nums[right];
                sum-=nums[left];
                left++;
                if(sum > 0)
                    mn=min(mn, sum);
            }
        }
        return mn==INT_MAX?-1:mn;
    }
};