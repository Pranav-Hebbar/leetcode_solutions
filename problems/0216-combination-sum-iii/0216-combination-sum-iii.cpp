class Solution {
public:
    void func(int ele,int k,int n,vector<vector<int>>& sols,vector<int>& nums){
        if(n==0 && nums.size()==k){
            sols.push_back(nums);
            return;
        }
        if(n<0 || k<nums.size())
            return;
        for(int i=ele;i<=9;i++){
            if(i<=n){ 
                nums.push_back(i);
                func(i+1,k,n-i,sols,nums);
                nums.pop_back();
            }
            else
                break;
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> sols;
        vector<int> nums;
        func(1,k,n,sols,nums);
        return sols;
    }
};