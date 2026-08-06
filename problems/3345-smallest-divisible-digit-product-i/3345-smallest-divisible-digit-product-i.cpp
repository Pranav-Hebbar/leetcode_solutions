class Solution {
public:
    int prod(int num){
        int p=1;
        while(num){
            p*=num%10;
            num/=10;
        }
        return p;
    }
    int smallestNumber(int n, int t) {
        while(prod(n)%t)
            n++;
        return n;
    }
};