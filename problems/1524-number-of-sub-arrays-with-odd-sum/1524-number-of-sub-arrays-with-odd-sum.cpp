class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        const int mod=1e9+7;
        int cnt=0;
        int sum=0;
        int o=0;
        int e=1;
        for(int i:arr){
            sum+=i;
            if(sum%2){
                o++;
                cnt=(cnt+e)%mod;
            }
            else{
                e++;
                cnt=(cnt+o)%mod;
            }
        }
        return cnt;
    }
};