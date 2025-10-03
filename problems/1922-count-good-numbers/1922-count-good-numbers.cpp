class Solution {
public:
    const long long mod=1e9+7;
    long long power(long long x,long long N) {
        long long sol=1;
        while(N){
            if(N%2==1){
                sol=(sol*x)%mod;
                N-=1;
            }
            else{
                x=(x*x)%mod;
                N/=2;
            }
        }
        return sol;
    }
    long long countGoodNumbers(long long n) {
        long long odd=n/2;
        long long even=n-odd;
        return (power(5,even)*power(4,odd)) % mod;
    }
};