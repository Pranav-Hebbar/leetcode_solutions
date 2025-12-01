class Solution {
public:
    long long maxRunTime(int n, vector<int>& batteries) {
        typedef long long ll;
        ll sum=0;
        for(ll i:batteries)
            sum+=i;
        ll l=1;
        ll r=sum/n;
        while(l<r){
            ll mid=r-(r-l)/2;
            ll extra=0;
            for(ll i:batteries)
                extra+=min(i,mid);
            if(extra>=n*mid)
                l=mid;
            else
                r=mid-1;
        }
        return l;
    }
};