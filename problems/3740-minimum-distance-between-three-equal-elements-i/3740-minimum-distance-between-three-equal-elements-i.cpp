class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        int d=INT_MAX;
        unordered_map<int,int> hash;
        for(int i:nums)
            hash[i]++;
        for(auto p:hash){
            int mini=INT_MAX;
            if(p.second>=3){
                vector<int> ind;
                for(int i=0;i<nums.size();i++){
                    if(nums[i]==p.first)
                        ind.push_back(i);
                }
                int l=0;
                int r=2;
                while(r<ind.size()){
                    int sum=(abs(ind[l]-ind[r])+abs(ind[l]-ind[l+1]))+abs(ind[l+1]-ind[r]);
                    mini=min(mini,sum);
                    l++;
                    r++;
                }
            }
            d=min(d,mini);
        }
        return d==INT_MAX?-1:d;
    }
};