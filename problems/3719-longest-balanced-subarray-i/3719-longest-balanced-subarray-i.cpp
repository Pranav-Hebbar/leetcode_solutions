class Solution {
public:
    int longestBalanced(vector<int>& nums) {
        int mx=0;
        for(int l=0;l<nums.size();l++){
            unordered_set<int> even,odd;
            for(int r=l;r<nums.size();r++){
                if(nums[r]%2==0)
                    even.insert(nums[r]);
                else
                    odd.insert(nums[r]);
                if(even.size()==odd.size())
                    mx=max(mx,r-l+1);
            }
        }
        return mx;
    }
};