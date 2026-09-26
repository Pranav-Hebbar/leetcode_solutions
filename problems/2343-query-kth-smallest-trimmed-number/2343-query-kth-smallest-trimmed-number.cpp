class Solution {
public:
    vector<int> smallestTrimmedNumbers(vector<string>& nums, vector<vector<int>>& queries) {
        vector<int> sol;
        int n=nums[0].size();
        for(auto &p:queries){
            priority_queue<pair<string,int>> pq;
            for(int i=0;i<nums.size();i++)
                pq.push({nums[i].substr(n-p[1],p[1]),i});
            while(pq.size()>p[0])
                pq.pop();
            sol.push_back(pq.top().second);
        }
        return sol;
    }
};