class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        int n=heights.size();
        stack<int> s;
        vector<int> sol(n);
        for(int i=n-1;i>=0;i--){
            while(!s.empty() && s.top()<heights[i]){
                s.pop();
                sol[i]++;
            }
            if(!s.empty())
                sol[i]++;
            s.push(heights[i]);
        }
        return sol;
    }
};