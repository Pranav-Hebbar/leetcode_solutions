class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        vector<int> sols(n);
        stack<int> s;
        for(int i=2*n-1;i>=0;i--){
            int j=i%n;
            while(!s.empty() && s.top()<=nums[j])
                s.pop();
            if(i<n){
                if(s.empty())
                    sols[j]=-1;
                else
                    sols[j]=s.top();
            }
            s.push(nums[j]);
        }
        return sols;
    }
};