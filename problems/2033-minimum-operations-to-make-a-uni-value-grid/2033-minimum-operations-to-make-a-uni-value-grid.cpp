class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        vector<int> nums;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++)
                nums.push_back(grid[i][j]);
        }
        int n=nums.size();
        int sol=0;
        sort(nums.begin(),nums.end());
        int num=nums[n/2];
        for(int i:nums){
            if(i%x!=num%x)
                return -1;
            sol+=abs(num-i)/x;
        }
        return sol;
    }
};