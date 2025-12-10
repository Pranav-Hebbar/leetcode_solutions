class Solution {
public:
    void backtrack(vector<int>& nums,int i,vector<int>& subs,vector<vector<int>>& sols,set<vector<int>>& set){
        if(i==nums.size()){
            set.insert(subs);
            return;
        }
        subs.push_back(nums[i]);
        backtrack(nums,i+1,subs,sols,set);
        subs.pop_back();
        backtrack(nums,i+1,subs,sols,set);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        set<vector<int>> set;
        vector<vector<int>> sols;
        vector<int> subs;
        backtrack(nums,0,subs,sols,set);
        for(auto i:set)
            sols.push_back(i);
        return sols;
    }
};