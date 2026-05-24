class Solution {
public:
    int countKthRoots(int l, int r, int k) {
        if(k==1)
            return r-l+1;
        int sol=0;
        int mx=pow(r,(1.0/k))+1;
        for(int i=0;i<mx;i++){
            long long y=pow(i,k);
            if(y>=l && y<=r)
                sol++;
        }
        return sol;
    }
};