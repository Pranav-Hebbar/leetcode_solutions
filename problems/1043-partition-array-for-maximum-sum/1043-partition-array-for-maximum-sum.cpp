class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int> dp(n+1,0);
        for(int i=n-1;i>=0;i--){
            int mx=0;
            int sum=0;
            for(int j=1;j<=k && i+j<=n;j++){
                mx=max(mx,arr[i+j-1]);
                int cur=mx*j+dp[j+i];
                sum=max(sum,cur);
            }
            dp[i]=sum;
        }
        return dp[0];
    }
};