class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> pref(n+1,0),suf(n+1,0);
        for(int i=1;i<=n;i++)
            pref[i]=pref[i-1]+nums[i-1];
        for(int i=n-1;i>0;i--)
            suf[i]=suf[i+1]+nums[i];
        long long mini=LLONG_MAX;
        int ans=0;
        for(int i=0;i<n;i++){
            long long left=pref[i+1]/(i+1);
            long long right=(i==n-1)?0:suf[i+1]/(n-i-1);
            long long diff=abs(left-right);
            if(diff<mini){
                mini=diff;
                ans=i;
            }
        }
        return ans;
    }
};