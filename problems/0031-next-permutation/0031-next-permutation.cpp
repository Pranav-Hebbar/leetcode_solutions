class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        for(int i=nums.size()-2;i>=0;i--){
            if(nums[i+1]>nums[i]){
                sort(nums.begin()+(i+1),nums.end());
                for(int j=i+1;j<nums.size();j++){
                    if(nums[j]>nums[i]){
                        swap(nums[j],nums[i]);               
                        return;
                    }
                }
            }
        }
        sort(nums.begin(),nums.end());
        return;
               
    }
};