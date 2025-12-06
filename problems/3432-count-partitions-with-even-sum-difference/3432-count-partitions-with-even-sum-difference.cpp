class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int count=0;
        for(int i:nums){
            if(i%2==1)
                count++;
        }
        if(count%2==1)
            return 0;
        return nums.size()-1;
    }
};