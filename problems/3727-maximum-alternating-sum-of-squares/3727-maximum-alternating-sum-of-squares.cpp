class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
         for(int i=0;i<nums.size();i++){
            if(nums[i]<0)
                nums[i]*=-1;
        }
        sort(nums.begin(),nums.end(),greater<int>());
        int n=nums.size()%2==0?nums.size()/2:(nums.size()+1)/2;
        long long sum=0;
        for(int i=0;i<n;i++)
            sum+=nums[i]*nums[i];
        for(int i=n;i<nums.size();i++)
            sum-=nums[i]*nums[i];
        return sum;       
    }
};