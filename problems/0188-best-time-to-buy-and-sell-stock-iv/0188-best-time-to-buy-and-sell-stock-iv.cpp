class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(2,vector<int>(k+1,0)));
        for(int i=n-1;i>=0;i--){
            for(int b=0;b<=1;b++){
                for(int t=1;t<=k;t++){
                    if(b==0)
                        dp[i][b][t]=max(dp[i+1][0][t],dp[i+1][1][t]-prices[i]);
                    else if(b==1)
                        dp[i][b][t]=max(dp[i+1][1][t],dp[i+1][0][t-1]+prices[i]);
                }
            }
        }
        return dp[0][0][k];      
    }
};