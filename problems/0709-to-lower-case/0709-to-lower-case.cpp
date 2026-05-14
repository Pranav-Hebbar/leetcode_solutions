class Solution {
public:
    string toLowerCase(string s) {
        string sol="";
        for(char c:s){
            if(c>='A' && c<='Z')
                sol+=c+32;
            else
                sol+=c;
        }
        return sol;
    }
};