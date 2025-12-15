class Solution {
public:
    long long getDescentPeriods(vector<int>& prices) {
        int n=prices.size();
        long long len=0,count=0;
        for(int i=0;i<n-1;i++){
            if(prices[i]==prices[i+1]+1)
                count+=1;
            else
                count=0;
            len+=count;
        }
        return len+n;
    }
};