class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> s;
        for(int i:asteroids){
            if(i>0)
                s.push(i);
            else{
                while(!s.empty() && s.top()>0 && -i>s.top())
                    s.pop();
                if(s.empty()||s.top()<0)
                    s.push(i);
                if(!s.empty() && s.top()==-i)
                    s.pop();
            }
        }
        vector<int> res(s.size());
        int i=s.size()-1;
        while(!s.empty()){
            res[i]=s.top();
            s.pop();
            i--;
        }
        return res;
    }
};