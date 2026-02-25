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
    int maximalRectangle(vector<vector<char>>& matrix) {
        int mx=0;
        int row=matrix.size();
        int col=matrix[0].size();
        vector<int> height(col,0);
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(matrix[i][j]=='1')
                    height[j]++;
                else
                    height[j]=0;
            }
            int m=largestRectangleArea(height);
            mx=max(mx,m);
        }
        return mx;
    }
};