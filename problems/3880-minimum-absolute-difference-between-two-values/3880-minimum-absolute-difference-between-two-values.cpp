class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums) {
        int mini=INT_MAX;
        unordered_map<int,int> hash;
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<nums.size();j++){
                if(nums[i]==1 && nums[j]==2)
                    mini=min(mini,abs(j-i));
            }
        }
        return mini==INT_MAX?-1:mini;
    }
};