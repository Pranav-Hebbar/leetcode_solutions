class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        sort(flowers.begin(),flowers.end(),[](vector<int>& a,vector<int>& b)
        {return a[0]<b[0];});   
        vector<int>p=people;
        sort(p.begin(),p.end());  
        map<int,int> res;
        priority_queue<int,vector<int>,greater<int>> pq;
        int i=0;
        for(int x:p){
            while(i<flowers.size() && flowers[i][0]<=x){
                pq.push(flowers[i][1]);
                i++;
            }
            while(!pq.empty() && pq.top()<x)
                pq.pop();
            res[x]=pq.size();
        }
        vector<int> sol;
        for(int y:people)
            sol.push_back(res[y]);
        return sol;
    }
};