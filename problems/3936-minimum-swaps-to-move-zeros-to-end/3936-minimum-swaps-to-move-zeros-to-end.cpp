class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int n=nums.size();
        int z=0;
        for(int i:nums){
            if(i==0)
                z++;
        }
        int sol=0;
        for(int i=n-z;i<n;i++){
            if(nums[i]!=0)
                sol++;
        }
        return sol;
    }
};