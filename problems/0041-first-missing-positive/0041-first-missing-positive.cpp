class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n=nums.size();
         // Remove useless values
        for(int i=0;i<n;i++){
            if(nums[i]<=0 || nums[i]>n)
                nums[i]=n+1;
        }
        // Mark present numbers
        for(int i=0;i<n;i++){
            int x=abs(nums[i]);
            if(x<=n)
                nums[x-1]=-abs(nums[x-1]);
        }
        // Find first missing
        for(int i=0;i<n;i++){
            if(nums[i]>0)
                return i+1;
        }
        return n+1;
    }
};