class Solution {
public:
    long long maximumValue(int n, int s, int m) {
        if(n==1)
            return s;
        long long i=n/2;
        long long j=i-1;
        return (1LL)*s+(1LL)*(i*m)-(1LL)*j;
    }
};