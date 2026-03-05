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
    int mergesort(vector<int>& nums,int l,int r){
        int cnt=0;
        if(l>=r)
            return cnt;
        int m=l+(r-l)/2;
        cnt+=mergesort(nums,l,m);
        cnt+=mergesort(nums,m+1,r);
        cnt+=countpairs(nums,l,r,m);
        merge(nums,l,r,m);
        return cnt;
    }
    int countpairs(vector<int>& nums,int l,int r,int m){
        int right=m+1;
        int cnt=0;
        for(int i=l;i<=m;i++){
            while(right<=r && (long long)nums[i]>2LL*nums[right])
                right++;
            cnt+=right-(m+1);
       }
       return cnt;
    }
    int reversePairs(vector<int>& nums) {
        return mergesort(nums,0,nums.size()-1);
    }
};