class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int count=0;
        int sol=nums[0];
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]==0)
                count++;
            sol=sol^nums[i+1];
        }
        if(nums[nums.size()-1]==0)
            count++;
        if(count==nums.size())
            return 0;
        else if(sol==0)
            return nums.size()-1;
        else return nums.size();         
    }
};