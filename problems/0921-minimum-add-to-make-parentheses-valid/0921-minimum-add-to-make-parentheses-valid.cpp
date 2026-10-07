class Solution {
public:
    int minAddToMakeValid(string s) {
        stack<char> x;
        int count=0;
        for(char c:s){
            if(c=='(')
                x.push(c);
            else{
                if(!x.size())
                    count++;
                else
                    x.pop();
            }
        }
        return x.size()+count;
    }
};