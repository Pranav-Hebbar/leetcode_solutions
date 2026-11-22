class Solution {
public:
    bool checkString(string s) {
       int b=-1;
       for(int i=0;i<s.size();i++){
            if(s[i]=='b' && b==-1)
                b=i;
            if(s[i]=='a' && i>b && b!=-1)
                return false;
       } 
       return true;
    }
};