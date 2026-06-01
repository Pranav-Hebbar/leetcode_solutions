class Solution {
public:
    int minimumCost(vector<int>& cost) {
        int n=cost.size();
        if(n==1)
            return cost[0];
        sort(cost.begin(),cost.end());
        int sum=0;
        int c=0;
        for(int i=n-1;i>=0;i--){
            if(c==2){
                c=0;
                continue;
            }
            sum+=cost[i];
            c++;
        }
        return sum;
    }
};