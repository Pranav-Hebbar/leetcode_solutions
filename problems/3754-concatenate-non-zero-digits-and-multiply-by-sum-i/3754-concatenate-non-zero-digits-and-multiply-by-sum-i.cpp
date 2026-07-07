class Solution {
public:
    long long sumAndMultiply(int n) {
        long long sum=0;
        long long num=0;
        long long x=0;
        while(n){
            int rem=n%10;
            n=n/10;
            if(rem==0)
                continue;
            sum+=rem;
            num=num*10 + rem;
        }
        while(num){
            int r=num%10;
            num=num/10;
            x=x*10 + r;
        }
        return x*sum;
    }
};