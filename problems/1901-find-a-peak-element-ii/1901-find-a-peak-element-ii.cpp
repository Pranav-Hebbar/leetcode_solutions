class Solution {
public:
    int mx(vector<vector<int>>& arr,int col){
        int n=arr.size();
        int m=INT_MIN;
        int index=-1;
        for(int i=0;i<n;i++){
            if(arr[i][col]>m){
                m=arr[i][col];
                index=i;
            }
        }
        return index;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();
        int l=0;
        int r=n-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            int maxi=mx(mat,mid);
            int left=mid-1>=0?mat[maxi][mid-1]:-1;
            int right=mid+1<n?mat[maxi][mid+1]:-1;
            if(mat[maxi][mid]>left && mat[maxi][mid]>right)
                return {maxi,mid};
            else if(left>mat[maxi][mid])
                r=mid-1;
            else
                l=mid+1;
        }
        return {-1,-1};
    }
};