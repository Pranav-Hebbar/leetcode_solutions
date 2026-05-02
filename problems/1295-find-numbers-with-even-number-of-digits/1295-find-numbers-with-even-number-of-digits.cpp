class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int cnt=0;
        for(int i:nums){
            int n=i;
            int no=0;
            while(n>0){
                n/=10;
                no++;
            }
            if(no%2==0)
                cnt++;
        }
        return cnt;
    }
};