class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        vector<int> res;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>> pq;
        long time=0;
        long i=0;
        long n=tasks.size();
        for(int i=0;i<n;i++)
            tasks[i].push_back(i);
        sort(tasks.begin(),tasks.end());
        while(i<n || pq.size()){
            if(pq.empty())
                time=max(time,(long)tasks[i][0]);
            while(i<n && time>=tasks[i][0]){
                pq.push({tasks[i][1],tasks[i][2]});
                i++;
            }
            auto [a,b]=pq.top();
            pq.pop();
            time+=a;
            res.push_back(b);
        }
        return res;
    }
};