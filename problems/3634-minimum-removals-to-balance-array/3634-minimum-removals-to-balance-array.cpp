class Solution {
public:
    int minRemoval(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int count=0;
        int n=nums.size();
        int l=0;
        for(int r=0;r<n;r++){
            while(l<r && nums[r]>(long long)k*nums[l])
                l++;
            count=max(count,r-l+1);
        }
        return n-count;
    }
};