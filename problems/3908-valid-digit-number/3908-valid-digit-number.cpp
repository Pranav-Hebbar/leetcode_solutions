class Solution {
public:
    bool validDigit(int n, int x) {
        bool valid=false;
        int rem=0;
        while(n>0){
            rem=n%10;
            if(rem==x)
                valid=true;
            n=n/10;
        }
        if(rem==x)
            valid=false;
        return valid;
    }
};