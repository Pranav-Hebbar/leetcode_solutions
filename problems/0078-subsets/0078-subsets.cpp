class Solution {
public:
    void backtrack(vector<int>& nums,int i,vector<int>& subs,vector<vector<int>>& sols){
        if(i==nums.size()){
            sols.push_back(subs);
            return;
        }
        subs.push_back(nums[i]);
        backtrack(nums,i+1,subs,sols);
        subs.pop_back();
        backtrack(nums,i+1,subs,sols);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> sols;
        vector<int> subs;
        backtrack(nums,0,subs,sols);
        return sols;
    }
};