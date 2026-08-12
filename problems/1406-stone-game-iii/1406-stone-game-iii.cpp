class Solution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
        int n=stoneValue.size();
        vector<int> dp(n+1,INT_MIN);
        dp[n]=0;
        for(int i=n-1;i>=0;i--){
            int total=0;
            for(int j=i;j<min(3+i,n);j++){
                total+=stoneValue[j];
                dp[i]=max(dp[i],total-dp[j+1]);
            }
        }
        int sol=dp[0];
        if(sol==0)
            return "Tie";
        return sol>0?"Alice":"Bob";
    }
};