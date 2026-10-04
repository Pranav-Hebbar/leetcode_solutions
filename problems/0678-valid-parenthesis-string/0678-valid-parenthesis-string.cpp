class Solution {
public:
    bool checkValidString(string s) {
        int mi=0,mx=0;
        for(char c:s){
            if(c=='('){
                mi++;
                mx++;
            }
            else if(c==')'){
                mi--;
                mx--;
            }
            else{
                mi--;
                mx++;
            }
            if(mx<0)
                return false;
            mi=max(mi,0);
        }
        return mi==0;
    }
};