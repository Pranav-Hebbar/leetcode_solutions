class Solution {
public:
    bool isGood(vector<int>& nums) {
        int n=nums.size();
        set<int> s;
        int sum=0;
        for(int i:nums){
            s.insert(i);
            sum+=i;
        }
        if(*max_element(nums.begin(),nums.end())>n)
            return false;
        if(s.size()!=n-1)
            return false;
        return sum==(n*(n-1)/2)+n-1;
    }
};