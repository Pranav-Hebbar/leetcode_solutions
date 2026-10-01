class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(char i:s){
            if(i=='('||i=='{'||i=='[') 
                st.push(i); 
            else{
                if(st.size()==0)
                    return 0;
                char c=st.top();
                st.pop();
                if(c=='(' && i==')' || c=='{' && i=='}' || c=='[' && i==']')
                    continue;
                else
                    return false;
            }
        }
        return st.empty();        
    }
};