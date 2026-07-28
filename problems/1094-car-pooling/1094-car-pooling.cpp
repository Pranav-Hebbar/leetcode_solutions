class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        sort(trips.begin(),trips.end(),[](const vector<int>& a,const vector<int>& b) {
            return a[1]<b[1];
        });
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>> pq; 
        int count=0;
        for(auto &t:trips){
            while(!pq.empty() && pq.top().first<=t[1]){
                count-=pq.top().second;
                pq.pop();
            }
            count+=t[0];
            if(count>capacity)
                return false;
            pq.push({t[2],t[0]});
        }
        return true;
    }
};