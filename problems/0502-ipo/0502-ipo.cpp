class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        priority_queue<int> maxprof;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>> mincap;
        for(int i=0;i<capital.size();i++)
            mincap.push({capital[i],profits[i]});
        for(int i=0;i<k;i++){
            while(!mincap.empty() && mincap.top().first<=w){
                maxprof.push(mincap.top().second);
                mincap.pop();
            }
            if(maxprof.empty())
                break;
            w+=maxprof.top();
            maxprof.pop();
        }
        return w;
    }
};