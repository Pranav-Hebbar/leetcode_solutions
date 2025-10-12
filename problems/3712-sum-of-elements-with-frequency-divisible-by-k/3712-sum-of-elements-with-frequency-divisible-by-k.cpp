class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        int sum=0;
        unordered_map<int,int> hash;
        for(int i:nums)
            hash[i]++;
        for(auto ele:hash){
            if(ele.second%k==0)
                sum+=ele.first*ele.second;
        }
        return sum;
    }
};