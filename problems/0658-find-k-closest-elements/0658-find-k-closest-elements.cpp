class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n=arr.size();
        int r=0;
        while(r<n && arr[r]<x)
            r++;
        int l=r-1;
        while(k--){
            if(l<0)
                r++;
            else if(r>=n)
                l--;
            else if(abs(arr[l]-x)<=abs(arr[r]-x))
                l--;
            else
                r++;
        }
        vector<int> ans;
        for (int i=l+1;i<r;i++)
            ans.push_back(arr[i]);
        return ans;
    }
};