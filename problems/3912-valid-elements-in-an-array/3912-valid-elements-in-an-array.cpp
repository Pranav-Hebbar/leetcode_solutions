class Solution {
public:
    vector<int> findValidElements(vector<int>& nums) {    
        int n=nums.size();
        if(n<2)
            return nums;
        vector<int> pref(n,0);
        vector<int> suf(n,0);
        for(int i=1;i<n;i++)
            pref[i]=max(nums[i-1],pref[i-1]);
        for(int i=n-2;i>=0;i--)
            suf[i]=max(nums[i+1],suf[i+1]);
        vector<int> sol;
        sol.push_back(nums[0]);
        for(int i=1;i<n-1;i++){
            if(nums[i]>pref[i] || nums[i]>suf[i])
                sol.push_back(nums[i]);
        }
        sol.push_back(nums[n-1]);
        return sol;
    }
};