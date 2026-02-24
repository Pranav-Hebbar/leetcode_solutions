class Solution {
public:
    vector<int> nse(vector<int>& arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int> s;
        for(int i=n-1;i>=0;i--){
            int curr=arr[i];
            while(!s.empty() && arr[s.top()]>=arr[i])
                s.pop();
            ans[i]=s.empty()?n:s.top();
            s.push(i);
        }
        return ans;
    }
    vector<int> psee(vector<int>& arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int> s;
        for(int i=0;i<n;i++){
            int curr=arr[i];
            while(!s.empty() && arr[s.top()]>arr[i])
                s.pop();
            ans[i]=s.empty()?-1:s.top();
            s.push(i);
        }
        return ans;
    }
    int sumSubarrayMins(vector<int>& arr) {
        int sum=0;
        int s=arr.size();
        const long long m=1e9+7;
        vector<int> n=nse(arr);
        vector<int> p=psee(arr);
        for(int i=0;i<s;i++){
            int l=i-p[i];
            int r=n[i]-i;
            long long f=(1LL*r*l*arr[i])%m;
            sum=(sum+f)%m;
        }
        return sum;      
    }
};