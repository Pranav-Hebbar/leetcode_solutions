class Solution {
public:
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        long long sum=0;
        int mini=INT_MAX;
        int count=0;
        for(auto &r:matrix){
            for(int c:r){
                sum+=abs(c);
                if(c<0)
                    count++;
                mini=min(mini,abs(c));  
            }  
        }
        if(count%2==1)
            sum-=2*abs(mini);
        return sum;
    }
};