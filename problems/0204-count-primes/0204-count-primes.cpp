class Solution {
public:
    int countPrimes(int n) {
        int count=0;
        vector<bool> primes(n+1,true);
        primes[0]=primes[1]=false;
        for(int i=0;i<n;i++){
            if(primes[i]){
                count++;
                for(int j=i*2;j<n;j+=i)
                    primes[j]=false;
            }
        }
        return count;
    }
};