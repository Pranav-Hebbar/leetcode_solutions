class Solution {
public:
    int pivotInteger(int n) {
        int l=1;
        int r=n;
        int lsum=0;
        int rsum=0;
        if(n==1)
            return 1;
        while(l<r){
            if(lsum<rsum){
                lsum+=l;
                l++;
            }
            else{
                rsum+=r;
                r--;
            }
            if(lsum==rsum && l==r)
                return l;
        }
        return -1;
    }
};