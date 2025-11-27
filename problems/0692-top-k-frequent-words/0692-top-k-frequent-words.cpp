class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int> hash;
        for(string s:words){
            hash[s]++;
        }
        vector<pair<string,int>> freq;
        for(auto &p:hash){
            freq.push_back({p.first,p.second});
        }
        vector<string> sol;
        sort(freq.begin(),freq.end(),[](auto &a,auto &b){
            if(a.second==b.second)
                return a.first<b.first;
            return a.second>b.second;
        });
        for(int i=0;i<k;i++){
            sol.push_back(freq[i].first);
        }
        return sol;  
    }
};