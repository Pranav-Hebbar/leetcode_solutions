class Solution {
public:
    long long removeZeros(long long n) {
        int count=-1;
        long long sum=0;
        int rem=0;
        while(n){
            rem=n%10;
            if(rem!=0)
                count++;
            n=n/10;
            sum+=rem*pow(10,count);
        }
        return sum;
    }
};