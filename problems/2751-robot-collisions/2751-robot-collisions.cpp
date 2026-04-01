class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions, vector<int>& healths, string directions) {
        stack<int> s;
        int n=healths.size();
        vector<int> indices(n);
        for(int i=0;i<n;i++)
            indices[i]=i;
        sort(indices.begin(),indices.end(),
             [&](int lhs, int rhs){return positions[lhs]<positions[rhs];}); 
        for(int i:indices){
            if(directions[i]=='R')
                s.push(i);
            else{
                while(!s.empty() && healths[i]>0){
                    int top=s.top();
                    s.pop();
                    if(healths[top]>healths[i]){
                        healths[top]--;
                        healths[i]=0;
                        s.push(top);
                    }
                    else if(healths[top]<healths[i]){
                        healths[i]--;
                        healths[top]=0;
                    }
                    else{
                       healths[top]=0; 
                       healths[i]=0;
                    }
                }
            }
        }
        vector<int> sol;
        for(int i=0;i<n;i++){
            if(healths[i]>0)
                sol.push_back(healths[i]);
        }  
        return sol;  
    }
};