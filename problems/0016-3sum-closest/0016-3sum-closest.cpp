class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int mini=INT_MAX;
        int diff=0;
        for(int i=0;i<nums.size();i++){
            int l=i+1;
            int r=nums.size()-1;
            while(l<r){
                int sum=nums[i]+nums[l]+nums[r];
                if(sum==target)
                    return target;
                int mind=sum>target?sum-target:target-sum;
                if(mind<mini){
                    mini=mind;
                    diff=sum;
                }
                else if(sum<target)
                    l++;
                else 
                    r--;
            }
        }
        return diff; 
    }
};