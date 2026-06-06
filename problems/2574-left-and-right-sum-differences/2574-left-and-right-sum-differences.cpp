class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int> pref(n,0),suf(n,0),sol(n);
        for(int i=1;i<n;i++)
            pref[i]=pref[i-1]+nums[i-1];
        for(int i=n-2;i>=0;i--)
            suf[i]=suf[i+1]+nums[i+1];
        for(int i=0;i<n;i++)
            sol[i]=abs(pref[i]-suf[i]);
        return sol;
    }
};