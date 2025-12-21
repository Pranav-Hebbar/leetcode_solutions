class Solution {
public:
    long long minCost(string s, vector<int>& cost) {
        typedef long long ll;
        unordered_map<char,ll> map;
        ll sum=0;
        for(int i=0;i<s.size();i++){
            map[s[i]]+=cost[i];
            sum+=cost[i];
        }
        ll maxi=0;
        for(auto &p:map)
            maxi=max(maxi,p.second);
        return sum-maxi;
    }
};