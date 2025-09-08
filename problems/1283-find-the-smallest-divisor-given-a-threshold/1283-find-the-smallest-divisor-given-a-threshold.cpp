class Solution {
public:
    int Upper(vector<int>& arr){
        int mx=INT_MIN;
        for(auto i:arr)
            mx=max(mx,i);
        return mx;
    }
    int Lower(vector<int>& arr,int n){
        long long total=0;
        for(auto i:arr)
            total+=i;
        int val=ceil(double(total)/n);
        return val;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int l=Lower(nums,threshold);
        int r=Upper(nums);
        while(l<=r){
            int sum=0;
            int mid=l+(r-l)/2;
            for(auto i:nums)
                sum+=(ceil(double(i)/mid));
            if(sum>threshold)
                l=mid+1;
            else
                r=mid-1;  
        }
        return l;     
    }
};