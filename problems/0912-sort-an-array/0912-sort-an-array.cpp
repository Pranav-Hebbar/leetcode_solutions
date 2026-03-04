class Solution {
public:
    void merge(vector<int>& nums,int l,int r,int m){
        vector<int> temp;
        int left=l;
        int right=m+1;
        while(left<=m && right<=r){
            if(nums[left]<=nums[right])
                temp.push_back(nums[left++]);
            else
                temp.push_back(nums[right++]);
        }
        while(left<=m)
            temp.push_back(nums[left++]);
        while(right<=r)
            temp.push_back(nums[right++]);
        for(int i=l;i<=r;i++)
            nums[i]=temp[i-l];
    }
    void mergesort(vector<int>& nums,int l,int r){
        if(l>=r)
            return;
        int m=l+(r-l)/2;
        mergesort(nums,l,m);
        mergesort(nums,m+1,r);
        merge(nums,l,r,m);
    }
    vector<int> sortArray(vector<int>& nums) {
        int n=nums.size();
        int l=0;
        int r=n-1;
        mergesort(nums,l,r);
        return nums;
    }
};