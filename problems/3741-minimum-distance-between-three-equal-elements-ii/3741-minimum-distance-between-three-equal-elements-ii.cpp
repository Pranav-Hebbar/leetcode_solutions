class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        int d=INT_MAX;
        unordered_map<int,vector<int>> hash;
        for(int i=0;i<nums.size();i++)
            hash[nums[i]].push_back(i);
        for(auto ele:hash){
            int mini;
            if(ele.second.size()>=3){
                for(int i=0;i<ele.second.size()-2;i++){
                    mini=2*(ele.second[i+2]-ele.second[i]);
                    d=min(d,mini);
                }
            }
        }
        return d==INT_MAX?-1:d;
    }
};