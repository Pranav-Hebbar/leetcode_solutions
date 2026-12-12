class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            if(nums[i]<0)
                nums[i]*=-1;
        }
        long long mx1=*max_element(nums.begin(),nums.end());
        auto m=find(nums.begin(),nums.end(),mx1);
        if(m!=nums.end())
            nums.erase(m);
        long long mx2=*max_element(nums.begin(),nums.end());
        return 1e5*mx1*mx2;
    }
};