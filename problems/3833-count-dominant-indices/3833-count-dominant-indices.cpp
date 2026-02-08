class Solution {
public:
    int dominantIndices(vector<int>& nums) {
        int n=nums.size();
        vector<int> suf(n+1);
        suf[n]=0;
        for(int i=n-1;i>=0;i--)
            suf[i]=suf[i+1]+nums[i];
        int count=0;
        for(int i=0;i<n-1;i++){
            if(nums[i]>(suf[i+1]/(n-i-1)))
                count++;
        }
        return count;
    }
};