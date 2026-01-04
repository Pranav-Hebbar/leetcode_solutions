class Solution {
public:
    int sumFourDivisors(vector<int>& nums) {
        int sum=0;
        for(int i:nums){
            int ssum=0;
            int count=0;
            for(int j=1;j<=sqrt(i);j++){
                if(i%j==0){
                    count+=j==(i/j)?1:2;
                    ssum+=j==(i/j)?j:j+(i/j);
                }
            }
            if(count==4)
                sum+=ssum;
        }
        return sum;
    }
};