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
    int Count(vector<int>& arr,int capacity){
        int days=0;
        int sum=0;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            if(sum>capacity){
                sum=0;
                days++;
                i--;
            }
        }
        return days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int l=MaxEle(weights);
        int r=Sum(weights);
        while(l<=r){
            int mid=l+(r-l)/2;
            int no_days=Count(weights,mid);
            if(no_days<days)
                r=mid-1;
            else
                l=mid+1;
        }
        return l;
    }
};