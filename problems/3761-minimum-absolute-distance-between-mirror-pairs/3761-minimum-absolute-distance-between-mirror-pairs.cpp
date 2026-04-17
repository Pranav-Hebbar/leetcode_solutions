class Solution {
public:
    int reverse(int num){
        int sol=0;
        while(num>0){
            int digit=num%10;
            sol=sol*10+digit;
            num/=10;
        }
        return sol;
    }
    int minMirrorPairDistance(vector<int>& nums) {
        int d=INT_MAX;
        unordered_map<int,int> hash;
        for(int i=0;i<nums.size();i++){
            if(hash.count(nums[i]))
                d=min(d,i-hash[nums[i]]);
            hash[reverse(nums[i])]=i;
        }
        return d==INT_MAX?-1:d;
    }
};