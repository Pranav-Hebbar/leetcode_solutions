class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int r=grid.size();
        int c=grid[0].size();
        int count=0;
        int j=c-1;
        int i=0;
        while(i<r && j>=0){
            if(grid[i][j]<0){
                count+=r-i;
                j--;
            }
            else
                i++;
        }
        return count;
    }
};