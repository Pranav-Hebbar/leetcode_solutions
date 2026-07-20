class Solution {
public:
    int range(int num) {
        if(num == 0)
            return 0;
        int mx=0;
        int mn=9;
        while(num>0){
            int digit=num%10;
            mx=max(mx,digit);
            mn=min(mn,digit);
            num/=10;
        }
        return mx - mn;
    }
    int maxDigitRange(vector<int>& nums) {
        int r=-1;
        for(int i:nums)
            r=max(r,range(i));
        int sum=0;
        for (int i:nums) {
            if(range(i)==r)
                sum+=i;
        }
        return sum;      
    }
};