class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> sols;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            if(i>0&&nums[i]==nums[i-1])
                continue;
            for(int j=i+1;j<nums.size()-1;j++){
                if(j>i+1&&nums[j]==nums[j-1])
                    continue;
            long long comp=target-((long long)nums[i]+(long long)nums[j]);
            int l=j+1;
            int r=nums.size()-1;
            while(l<r){
                long long sum=(long long)nums[l]+(long long)nums[r];
                if(sum==comp){
                    sols.push_back({nums[i],nums[j],nums[l],nums[r]});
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
        }
        return sols;
    }
};