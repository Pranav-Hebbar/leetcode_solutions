class Solution {
public:
    int scoreDifference(vector<int>& nums) {
       int a=0;
       int b=0;
       bool active=true;
       for(int i=0;i<nums.size();i++){
            if(nums[i]%2==1)
                active=!active;
            if((i+1)%6==0)
                active=!active;
            if(active)
                a+=nums[i];
            else
                b+=nums[i];
       }
       return a-b; 
    }
};