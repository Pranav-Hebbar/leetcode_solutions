class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        int l=0,r=0;
        int sol=0;
        while(r<nums.size()){
            freq[nums[r]]++;
            while(freq[nums[r]]>k)
                freq[nums[l++]]--;
            sol=max(sol,r-l+1);
            r++;
        }
        return sol;
    }
};