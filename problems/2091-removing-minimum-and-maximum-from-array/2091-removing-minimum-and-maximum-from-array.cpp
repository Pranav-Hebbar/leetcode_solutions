class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n=nums.size();
        int a=max_element(nums.begin(),nums.end())-nums.begin();
        int b=min_element(nums.begin(),nums.end())-nums.begin();
        int l=min(a,b);
        int r=max(a,b);
        int f=r+1;
        int h=n-l;
        int c=l+1+n-r;
        return min({f,h,c});
    }
};