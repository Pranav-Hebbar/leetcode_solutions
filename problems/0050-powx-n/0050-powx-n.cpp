class Solution {
public:
    double myPow(double x, int n) {
        double sol=1;
        long long N=n;
        if(n<0)
            N*=-1;
        while(N){
            if(N%2==1){
                sol=sol*x;
                N-=1;
            }
            else{
                x*=x;
                N/=2;
            }
        }
        if(n<0)
            sol=1.0/sol;
        return sol;
    }
};