class Solution {
public:
    bool check(vector<int>& nums) {
        int n=nums.size();
        int c=0;
        for(int i=0;i<n-1;i++){
            if(nums[i]>nums[i+1])
                c++;
        }
        if(c==0 || (c==1 && nums[n-1]<=nums[0]))
            return true;
        return false;
    }
};