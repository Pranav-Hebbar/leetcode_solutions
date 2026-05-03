class Solution {
public:
    int sumOfPrimesInRange(int n) {
        int rev=0;
        int num=n;
        while(num>0){
            int rem=num%10;
            rev=rev*10+rem;
            num/=10;
        }
        int l=min(n,rev);
        int r=max(n,rev);
        int sum=0;
        vector<bool> primes(r+1,true);
        primes[0]=primes[1]=false;
        for(int i=0;i<=r;i++){
            if(primes[i]){
                for(int j=i*2;j<=r;j+=i)
                    primes[j]=false;
            }
        }
        for(int i=l;i<=r;i++){
            if(primes[i])
                sum+=i;
        }
        return sum;
    }
};