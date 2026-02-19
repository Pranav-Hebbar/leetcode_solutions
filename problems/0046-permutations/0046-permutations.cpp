class Solution {
public:
    void dfs(vector<vector<int>>& sols,vector<int>& nums,int index){
        if(index==nums.size()){
            sols.push_back(nums);
            return;
        }
        for(int i=index;i<nums.size();i++){
            swap(nums[index],nums[i]);
            dfs(sols,nums,index+1);
            swap(nums[index],nums[i]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> sols;
        dfs(sols,nums,0);
        return sols;
    }
};