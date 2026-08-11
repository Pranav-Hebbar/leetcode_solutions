class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int sum=nums[0];
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i+1]==1+nums[i])
                sum+=nums[i+1];
            else
                break;
        }
        int x=sum;
        while(find(nums.begin(),nums.end(),x)!=nums.end())
            x++;
        return x;
    }
};