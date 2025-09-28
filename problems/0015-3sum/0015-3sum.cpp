class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> sols;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-1;i++){
            if(i>0&&nums[i]==nums[i-1])
                continue;
            int comp=-nums[i];
            int l=i+1;
            int r=nums.size()-1;
            while(l<r){
                long long sum=nums[l]+nums[r];
                if(sum==comp){
                    sols.push_back({nums[i],nums[l],nums[r]});
                    while(l<r&&nums[l]==nums[l+1])
                        l++;
                    while(l<r&&nums[r]==nums[r-1])
                        r--;
                    l++;
                    r--;     
                }
                else if(sum<comp)
                    l++;
                else 
                    r--;
            }
        }
        return sols;
    }
};