class Solution {
public:
    int smallestBalancedIndex(vector<int>& nums) {
        int n=nums.size();
        vector<long long> prefix(n+1,0);
        vector<long long> suffix(n+1,1);
        suffix[n]=1;
        prefix[0]=0;
        for(int i=0;i<nums.size();i++){
            prefix[i+1]=prefix[i]+nums[i];
        }
        for(int i=n-1;i>=0;i--){
            __int128 prod=(__int128)suffix[i+1]*nums[i];
            suffix[i]=(prod>prefix[n])?prefix[n]+1:(long long)prod;
        }
        for(int i=0;i<n;i++){
            if(suffix[i+1]==prefix[i])
                return i;
        }
        return -1;   
    }
};