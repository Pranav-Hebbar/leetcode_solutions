class Solution {
public:
    int MaxEle(vector<int>& arr){
        int mx=INT_MIN;
        for(auto i:arr)
            mx=max(mx,i);
        return mx;
    }
    int Sum(vector<int>& arr){
        int sum=0;
        for(auto i:arr)
            sum+=i;
        return sum;
    }
    int Count(vector<int>& arr,int subs){
        int val=0;
        int sum=0;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            if(sum>subs){
                sum=0;
                val++;
                i--;
            }
        }
        return val;
    }
    int splitArray(vector<int>& nums, int k) {
        int l=MaxEle(nums);
        int r=Sum(nums);
        while(l<=r){
            int mid=l+(r-l)/2;
            int max_val=Count(nums,mid);
            if(max_val<k)
                r=mid-1;
            else
                l=mid+1;
        }
        return l;
    }    
};