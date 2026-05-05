class Solution {
public:
    int valueAfterKSeconds(int n, int k) {
        const long mod=1e9+7;
        vector<int> pref(n,1);
        while(k--){
            for(int i=1;i<n;i++)
                pref[i]=(pref[i-1]+pref[i])%mod;
        }
        return pref[n-1]%mod;      
    }
};