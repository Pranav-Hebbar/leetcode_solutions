class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n=prices.size();
        vector<vector<int>> dp(n+1,vector<int>(2,0));
        for(int i=n-1;i>=0;i--){
            for(int b=0;b<=1;b++){
                if(b==0)
                    dp[i][b]=max(dp[i+1][0],dp[i+1][1]-prices[i]);
                else if(b==1)
                    dp[i][b]=max(dp[i+1][1],dp[i+1][0]+prices[i]-fee);
            }
        } 
        return dp[0][0];
    }
};