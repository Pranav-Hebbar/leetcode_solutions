class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows=matrix.size();
        int cols=matrix[0].size();
        int l=0;
        int r=rows*cols-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(target==matrix[mid/cols][mid%cols])
                return true;
            else if(target>matrix[mid/cols][mid%cols])
                l=mid+1;
            else
                r=mid-1;
        }
        return false;   
    }
};