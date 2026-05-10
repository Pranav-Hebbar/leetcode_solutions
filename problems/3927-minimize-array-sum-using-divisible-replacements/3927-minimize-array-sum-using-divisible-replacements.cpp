#include <numeric>
class Solution {
public:
    long long minArraySum(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int n=nums.size();
        vector<int> sols=nums;
        sort(sols.begin(),sols.end());
        long long sum=0;
        for(int i:nums){
            int mn=i;
            for(int j=1;1LL*j*j<=i;j++){
                if(i%j==0){
                    if(st.count(j))
                        mn=min(mn,j);
                    if(st.count(i/j))
                        mn=min(mn,i/j);
                }
            }
            sum+=mn;
        }
        return sum;    
    }
};