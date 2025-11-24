class Solution {
public:
    vector<bool> prefixesDivBy5(vector<int>& nums) {
        vector<bool> sols;
        int num=nums[0];
        sols.push_back(num%5==0);
        for(int i=1;i<nums.size();i++){
            num=(num*2+nums[i])%5;
            sols.push_back(num==0);
        }
        return sols;
    }
};