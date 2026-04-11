class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend==divisor)
            return 1;
        if(dividend==INT_MIN && divisor==-1)
            return INT_MAX;
        if(divisor==1)
            return dividend;
        bool sign=true;
        if(dividend>=0 && divisor<0) 
            sign=false;
        else if(dividend<0 && divisor>0)
            sign=false;
        long long n=dividend;
        long long d=divisor;
        n=abs(n);
        d=abs(d);
        long long ans=0;
        while(n>=d) {
            int i=0;
            while((d*(1LL<<i))<=n)
                i++;
            ans+=(1LL<<(i-1));
            n-=d*(1LL<<(i-1));  
        }
        if(ans>INT_MAX && sign) 
            return INT_MAX;
        if(ans>INT_MAX && !sign)
            return INT_MIN;
        return sign?ans:-ans; 
    }
};