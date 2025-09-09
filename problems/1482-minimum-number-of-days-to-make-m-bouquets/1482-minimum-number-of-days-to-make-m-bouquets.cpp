class Solution {
public:
    int func(vector<int>& arr,int day,int k){
        int count=0;
        int no=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]<=day)
                count++;
            else{
                no+=(count/k);
                count=0;
            }
        }
        return no+(count/k);
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        if((long long)m*(long long)k>(long long)bloomDay.size())
            return -1;
        int left=*min_element(bloomDay.begin(),bloomDay.end());
        int right=*max_element(bloomDay.begin(),bloomDay.end());
        while(left<=right){
            int mid=left+(right-left)/2;
            if(func(bloomDay,mid,k)<m)
                left=mid+1;
            else
                right=mid-1;         
        }
        return left;   
    }
};