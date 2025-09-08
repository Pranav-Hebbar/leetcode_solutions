class Solution {
public:
    int UpperBound(vector<int>& arr){
        int mx=INT_MIN;
        for(auto i:arr)
            mx=max(mx,i);
        return mx;
    }
    int LowerBound(vector<int>& arr,int hours){
        long long total=0;
        for(auto i:arr)
            total+=i;
        int lb=ceil(double(total)/hours);
        return lb;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=LowerBound(piles,h);
        int r=UpperBound(piles);
        while(l<=r){
            int sum=0;
            int mid=l+(r-l)/2;
            for(auto i:piles)
                sum+=(ceil(double(i)/mid));
            if(sum>h)
                l=mid+1;
            else
                r=mid-1;  
        }
        return l;   
    }
};