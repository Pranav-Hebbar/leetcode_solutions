class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int cnt=0;
        for(int i:nums){
            while(i>0){
                int d=i%10;
                i=i/10;
                if(d==digit)
                    cnt++;
            }
        }
        return cnt;
    }
};