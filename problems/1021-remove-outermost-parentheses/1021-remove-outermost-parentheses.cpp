class Solution {
public:
    string removeOuterParentheses(string s) {
        int count=0;
        string res;
        for(char i:s){
            if(i=='('){
                if(count>0)
                    res+=i;
                count++;
            }
            else{
                count--;
                if(count>0)
                    res+=i;
            }
    }
    return res;       
    }
};