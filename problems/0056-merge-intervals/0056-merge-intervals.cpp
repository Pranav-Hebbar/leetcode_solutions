class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> sol;
        sort(intervals.begin(),intervals.end());
        vector<int> cur=intervals[0];
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<=cur[1]){
                cur[1]=max(cur[1],intervals[i][1]);
            }
            else{
                sol.push_back(cur);
                cur=intervals[i];
            }
        }
        sol.push_back(cur);
        return sol;
    }
};