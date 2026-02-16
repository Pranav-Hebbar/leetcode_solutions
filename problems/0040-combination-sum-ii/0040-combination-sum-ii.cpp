class Solution {
public:
    void func(vector<int>& candidates,int target,int index,vector<vector<int>>& sols,vector<int>& nums){
        if(target==0){
            sols.push_back(nums);
            return;
        }
        for(int i=index;i<candidates.size();i++){
            if(i>index && candidates[i]==candidates[i-1])
                continue;
            if(candidates[i]>target)
                break;
            nums.push_back(candidates[i]);
            func(candidates,target-candidates[i],i+1,sols,nums);
            nums.pop_back();
        }

    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> sols;
        vector<int> nums;
        func(candidates,target,0,sols,nums);
        return sols;
    }
};