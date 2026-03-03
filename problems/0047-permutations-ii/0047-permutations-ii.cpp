class Solution {
public:
    void dfs(vector<vector<int>>& sols,vector<int>& temp,vector<int>& used,vector<int>& nums){
        if(temp.size()==nums.size()){
            sols.push_back(temp);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(used[i])
                continue;
            if(i>0 && nums[i]==nums[i-1] && !used[i-1])
                continue;
            used[i]=1;
            temp.push_back(nums[i]);
            dfs(sols,temp,used,nums);
            temp.pop_back();
            used[i]=!used[i];
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> sols;
        vector<int> temp;
        sort(nums.begin(),nums.end());
        vector<int> used(nums.size(),0);
        dfs(sols,temp,used,nums);
        return sols;
    }
};