class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        int x=0;
        for(int i:nums)
            x^=i;
        int s=0;
        for(int i=0;i<=n;i++)
            s^=i;
        return x^s;
    }
};