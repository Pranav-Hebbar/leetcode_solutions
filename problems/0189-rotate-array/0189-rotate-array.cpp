class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int> temp;
        int n=nums.size();
        k=k%n;
        int i=n-k;
        while(i<n){
            temp.push_back(nums[i]);
            i++;
        }
        for(int j=0;j<n-k;j++)
            temp.push_back(nums[j]);
        for(int m=0;m<n;m++)
            nums[m]=temp[m];
        
    }
};