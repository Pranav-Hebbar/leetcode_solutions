class Solution {
public:
    void func(vector<int>& candidates,int target,int index,vector<vector<int>>& sols,vector<int>& nums){
        if(index==candidates.size()){
            if(target==0){
                sols.push_back(nums);
            }
            return;
        }
        if(candidates[index]<=target){
            nums.push_back(candidates[index]);
            func(candidates,target-candidates[index],index,sols,nums);
            nums.pop_back();
        }
        func(candidates,target,index+1,sols,nums);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> sols;
        vector<int> nums;
        func(candidates,target,0,sols,nums);
        return sols;
    }
};