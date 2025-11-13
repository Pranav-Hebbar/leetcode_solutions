class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> sols;
        for(int i=0;i<n;i++){
            sols.push_back(nums[i]);
            sols.push_back(nums[n+i]);
        }
        return sols;
    }
};