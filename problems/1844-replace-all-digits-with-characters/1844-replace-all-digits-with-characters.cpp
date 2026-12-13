class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size()-1;i+=2){
            if(isalpha(s[i]))
                s[i+1]=(s[i+1]-'0')+s[i];
        }
        return s;
    }
};