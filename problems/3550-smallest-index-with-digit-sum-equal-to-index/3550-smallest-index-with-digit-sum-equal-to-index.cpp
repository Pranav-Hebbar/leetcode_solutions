class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            int sum=0;
            for(char c:to_string(nums[i]))
                sum+=c-'0';
            if(sum==i)
                return i;
        }
        return -1;
    }
};