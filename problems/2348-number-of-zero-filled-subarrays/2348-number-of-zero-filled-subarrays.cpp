class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        int n=nums.size();
        long long len=0,count=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0)
                count++;
            else{
                len+=count*(count+1)/2;
                count=0;
            }
        }
        len+=count*(count+1)/2;
        return len;
    }
};