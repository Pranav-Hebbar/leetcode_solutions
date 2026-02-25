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
    vector<int> pse(vector<int>& arr){
        int n=arr.size();
        vector<int> ans(n);
        stack<int> s;
        for(int i=0;i<n;i++){
            int curr=arr[i];
            while(!s.empty() && arr[s.top()]>=arr[i])
                s.pop();
            ans[i]=s.empty()?-1:s.top();
            s.push(i);
        }
        return ans;
    }
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        vector<int> l=pse(heights);
        vector<int> r=nse(heights);
        int mx=0;
        for(int i=0;i<n;i++)
            mx=max(mx,heights[i]*(r[i]-l[i]-1));
        return mx;
    }
};