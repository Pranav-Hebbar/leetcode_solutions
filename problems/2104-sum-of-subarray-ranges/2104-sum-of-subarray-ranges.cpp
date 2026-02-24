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
    vector<int> nge(vector<int>& arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int> s;
        for(int i=n-1;i>=0;i--){
            int curr=arr[i];
            while(!s.empty() && arr[s.top()]<=arr[i])
                s.pop();
            ans[i]=s.empty()?n:s.top();
            s.push(i);
        }
        return ans;
    }
    vector<int> pgee(vector<int>& arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int> s;
        for(int i=0;i<n;i++){
            int curr=arr[i];
            while(!s.empty() && arr[s.top()]<arr[i])
                s.pop();
            ans[i]=s.empty()?-1:s.top();
            s.push(i);
        }
        return ans;
    }
    long long sumSubarrayMins(vector<int>& arr) {
        long long sum=0;
        int s=arr.size();
        vector<int> n=nse(arr);
        vector<int> p=psee(arr);
        for(int i=0;i<s;i++){
            long long l=i-p[i];
            long long r=n[i]-i;
            long long f=r*l*arr[i]*1LL;
            sum+=f;
        }
        return sum;      
    }
    long long sumSubarrayMaxs(vector<int>& arr) {
        long long sum=0;
        int s=arr.size();
        vector<int> n=nge(arr);
        vector<int> p=pgee(arr);
        for(int i=0;i<s;i++){
            long long l=i-p[i];
            long long r=n[i]-i;
            long long f=r*l*arr[i]*1LL;
            sum+=f;
        }
        return sum;      
    }
    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMaxs(nums)-sumSubarrayMins(nums);
    }
};