class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left=0;
        int right=prices.size()-1;
        int maxp=0;
        int newp=0;
        while(left<right){
            if(prices[left]<prices[right]){
                newp=prices[right]-prices[left];
                maxp=max(maxp,newp);
                right--;
            }
            else
            left++;
    
        }
        return maxp;
    }
};