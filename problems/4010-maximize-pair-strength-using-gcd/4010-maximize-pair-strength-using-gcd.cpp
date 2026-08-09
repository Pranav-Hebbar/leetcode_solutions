class Solution {
public:
    long long maxPairStrength(vector<int>& nums) {
        long long sol=0;
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++){
                long long l=gcd(nums[i],nums[j]);
                long long k=(1LL*nums[i]*nums[j])/(1LL*l*l);
                sol=max(sol,k);
            }
        }
        return sol;
    }
};