class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(),intervals.end(),[](vector<int>& a,vector<int>& b)
        {return a[0]<b[0];});
        vector<int>q=queries;
        sort(q.begin(),q.end());
        map<int,int> res;
        auto cmp =[](vector<int>& a,vector<int>& b){
            return a[0]>b[0]||(a[0]==b[0] && a[1]>b[1]);
        };
        priority_queue<vector<int>,vector<vector<int>>,decltype(cmp)>pq(cmp);
        int i=0;
        for(int j:q){
            while(i<intervals.size() && intervals[i][0]<=j){
                int l=intervals[i][0];
                int r=intervals[i][1];
                pq.push({r-l+1,r});
                i++;
            }
            while(!pq.empty() && pq.top()[1]<j)
                pq.pop();
            res[j]=pq.empty()?-1:pq.top()[0];
        }
        vector<int>sols(queries.size());
        for (int j=0;j<queries.size();j++)
            sols[j] = res[queries[j]];
        return sols;
    }
};