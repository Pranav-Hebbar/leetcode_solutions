class Solution {
public:
    int minFlips(string s) {
        int z=0,o=0;
        int n=s.size();
        for(char c:s){
            if(c=='0')
                z++;
            else
                o++;
        }
        if(o<2)
            return 0;
        if(s[0]=='1' && s[n-1]=='1')
            return min(z,o-2);
        return min(z,o-1);    
    }
};