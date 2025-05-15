class Solution {
public:
    int singleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        if (n == 1 || nums[0] != nums[1]) {
            return nums[0];
        }
        int i=1;
        while(i<nums.size()-1)
        {
            if(!((nums[i] == nums[i - 1]) || (nums[i] == nums[i + 1])))
                return nums[i];
            i++;
        }

        return nums[nums.size()-1];
    }
};
