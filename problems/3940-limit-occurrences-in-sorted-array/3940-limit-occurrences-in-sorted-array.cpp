class Solution {
public:
    vector<int> limitOccurrences(vector<int>& nums, int k) {
        unordered_map<int,int> hash;
        vector<int> sol;
        for(int i:nums)
            hash[i]++;
        for(auto &p:hash){
            if(p.second>k){
                for(int i=0;i<k;i++)
                    sol.push_back(p.first);
            }
            else{
                for(int i=0;i<p.second;i++)
                    sol.push_back(p.first);
            }
        }
        sort(sol.begin(),sol.end());
        return sol;
    }
};