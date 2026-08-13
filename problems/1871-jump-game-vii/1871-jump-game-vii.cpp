class Solution {
public:
    bool canReach(string s, int minJump, int maxJump) {
        int n=s.size();
        if(s[n-1]=='1')
            return false;
        vector<int> dp(n,0);
        dp[0]=1;
        int j=0;
        for(int i=0;i<n;i++){
            if(!dp[i])
                continue;
            j=max(j,i+minJump);
            while(j<=min(i+maxJump,n-1)){
                if(s[j]=='0')
                    dp[j]=1;
                j++;
            }
        }
        return dp[n-1];
    }
};