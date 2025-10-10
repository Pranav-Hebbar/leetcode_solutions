class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int n=nums.size();
        int sum=0;
        int mx=0;
        int l=k-1;
        int r=n-1;
        for(int i=0;i<k;i++){
            sum+=nums[i];
        }
        mx=max(mx,sum);
        while(l>=0){
            sum+=nums[r]-nums[l];
            l--;
            r--;
            mx=max(sum,mx);
        }
        return mx;
    }
};