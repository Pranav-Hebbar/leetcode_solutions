class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos;
        vector<int> neg;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > 0) {
                pos.push_back(nums[i]);
            } else {
                neg.push_back(nums[i]);
            }
        }
        nums.erase(nums.begin(),nums.end());
        
        for (int j = 0; j < pos.size(); j++) {
            nums.push_back(pos[j]);
            nums.push_back(neg[j]);
        }

        return nums;
    }
};

