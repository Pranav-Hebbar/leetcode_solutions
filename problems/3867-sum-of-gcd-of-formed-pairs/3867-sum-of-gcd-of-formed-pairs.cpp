#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        typedef long long ll;
        int n=nums.size();
        vector<ll> pref(n);
        int mx=nums[0];
        for(int i=0;i<n;i++){
            mx=max(mx,nums[i]);
            pref[i]=gcd(nums[i],mx);
        }
        sort(pref.begin(),pref.end());
        ll sum=0;
        for(int i=0;i<=(n/2-1);i++)
            sum+=gcd(pref[i],pref[n-i-1]);
        return sum;
    }
};