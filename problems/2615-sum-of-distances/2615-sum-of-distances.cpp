class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        int n=nums.size();
        vector<long long> arr(n);
        unordered_map<long long,vector<int>> map;
        for(int i=0;i<n;i++)
            map[nums[i]].push_back(i);
        for(auto &p:map){
            auto &v=p.second;
            int s=v.size();
            vector<long long> pref(s,0);
            pref[0]=v[0];
            for(int i=1;i<s;i++)
                pref[i]=pref[i-1]+v[i];
            for(int i=0;i<s;i++){
                long long l=0,r=0;
                if(i>0)
                    l=(long long)i*v[i]-pref[i-1];
                if(i<s-1)
                    r=(pref[s-1]-pref[i])-(long long)(s-i-1)*v[i];
                arr[v[i]]=l+r;
            }
        }
        return arr;   
    }
};