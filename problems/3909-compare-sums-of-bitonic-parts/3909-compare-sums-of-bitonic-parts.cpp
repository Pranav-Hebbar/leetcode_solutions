class Solution {
public:
    int compareBitonicSums(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        int i=0;
        while(i<n-1 && nums[i+1]>nums[i]){
            sum+=nums[i];
            i++;
        }
        for(int j=i+1;j<nums.size();j++)
            sum-=nums[j];
        if(sum>0)
            return 0;
        else if(sum<0)
            return 1;
        else
            return -1;
        
    }
};