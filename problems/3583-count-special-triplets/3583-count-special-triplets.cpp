class Solution {
public:
    int specialTriplets(vector<int>& nums) {
        long long count=0;
        const long long m=1e9 + 7;
        unordered_map<long long ,long long> prev,next;
        for(auto j:nums)
            next[j]++;
        for(auto j:nums){
            next[j]--;
            count+=(prev[2*j]*next[2*j])%m;
            prev[j]++;
        }
        return count%m;
    }
};