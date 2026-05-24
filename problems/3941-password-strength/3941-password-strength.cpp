class Solution {
public:
    int passwordStrength(string password) {
        unordered_set<char> s;
        for(char c:password)
            s.insert(c);
        int sol=0;
        for(char c:s){
            if(c>='a' && c<='z')
                sol++;
            else if(c>='A' && c<='Z')
                sol+=2;
            else if(c>='0' && c<='9')
                sol+=3;
            else
                sol+=5;
        }
        return sol;
    }
};