class Solution {
public:
    int jump(vector<int>& nums) {
        int mini=0;
        int mx=0;
        int end=0;
        for(int i=0;i<nums.size()-1;i++){
            mx=max(mx,i+nums[i]);
            if(end==i){
                end=mx;
                mini++;
            }
        }
        return mini;
    }
};