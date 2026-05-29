class Solution {
public:
   int func(int n){
    int sum=0;
    while(n>0){
        int rem=n%10;
        sum+=rem;
        n=n/10;
    }
    return sum;
   }
    int minElement(vector<int>& nums) {
        for(int i=0;i<nums.size();i++)
            nums[i]=func(nums[i]);
        return *min_element(nums.begin(),nums.end());
    }
};