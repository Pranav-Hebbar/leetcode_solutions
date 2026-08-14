class Solution {
public:
    bool isMatch(string s, string p) {
        int m=s.length(),n=p.length();
        vector<vector<bool>> dp(m+1,vector<bool>(n+1,false));
        dp[m][n]=true;
        for(int i=m;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                bool match=i<m && (s[i]==p[j]||p[j]=='?');
                if(p[j]=='*'){
                    dp[i][j]=dp[i][j+1];
                    if(i<m)
                        dp[i][j]=dp[i][j]||dp[i+1][j];
                } 
                else if(match && i<m)
                    dp[i][j]=dp[i+1][j+1];
            }
        }
        return dp[0][0];      
    }
};