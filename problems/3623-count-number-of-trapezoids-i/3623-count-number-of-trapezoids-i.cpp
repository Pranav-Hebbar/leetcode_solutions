class Solution {
public:
    int countTrapezoids(vector<vector<int>>& points) {
        const int mod=1e9+7;
        typedef long long ll;
        unordered_map<ll,ll> hash;
        ll sol=0;
        ll sum=0;
        for(vector<int> p:points)
            hash[p[1]]++;
        for(auto &p:hash){
            ll edge=(ll)p.second*(ll)(p.second-1)/2;
            sol+=edge*sum;
            sum+=edge;
        }
        return sol%mod;
    }
};