class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int num=0;
        num=nums[n/2];
        int cnt=0;
        for(int i:nums){
            cnt+=abs(num-i);
        }
        return cnt;       
    }
};