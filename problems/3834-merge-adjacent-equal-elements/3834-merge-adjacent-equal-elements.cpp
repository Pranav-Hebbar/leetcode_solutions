class Solution {
public:
    vector<long long> mergeAdjacent(vector<int>& nums) {
        vector<long long> s;
        for(int i=0;i<nums.size();i++){
            long long curr=nums[i];
            while(s.size() && s.back()==curr){
                s.pop_back();
                curr*=2;
            }
            s.push_back(curr);
        }
        return s;
    }
};