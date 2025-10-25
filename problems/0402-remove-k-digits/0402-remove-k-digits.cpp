class Solution {
public:
    string removeKdigits(string num, int k) {
        if(k==num.size())
            return "0";
        stack<char> s;
        for(char c:num){
            while(k){
                if(!s.empty() && c<s.top()){
                    s.pop();
                    k--;
                }
                else 
                    break;
                }
                s.push(c);
            }
        while(k>0){
            s.pop();
            k--;
        }
        string sol(s.size(),'0');
        for(int j=s.size()-1;j>=0;j--){
            sol[j]=s.top();
            s.pop();
        }
        int i=0;
        while(i<sol.size() && sol[i]=='0')
            i++;
        if(i==sol.size())
            return "0";
        return sol.substr(i);
    }
};