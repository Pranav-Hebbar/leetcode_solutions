class Solution {
public:
    bool dfs(vector<int>& matchsticks,vector<int>& sides,int i,int target){
        if(i==matchsticks.size())
            return true;
        for(int j=0;j<sides.size();j++){
            if(matchsticks[i]+sides[j]>target)
                continue;
            sides[j]+=matchsticks[i];
            if(dfs(matchsticks,sides,i+1,target))
                return true;
            sides[j]-=matchsticks[i];
            if(sides[j]==0)
                break;
        }
        return false;
    }
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int sum=accumulate(nums.begin(),nums.end(),0);
        if(sum%k)
            return false;
        vector<int> sides(k,0);
        sort(nums.begin(),nums.end(),greater<int>());
        int target=sum/k;
        if(nums[0]>target)
            return false;
        return dfs(nums,sides,0,target);
    }
};