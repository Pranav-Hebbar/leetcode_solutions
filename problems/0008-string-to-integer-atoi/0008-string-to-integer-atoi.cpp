class Solution {
public:
    int myAtoi(string s) {
        int sign=1;
        long sol=0;
        int i=0;
        while(i<s.size()&&s[i]==' ')
            i++;
        if(i==s.size())
            return 0;
        if(s[i]=='-'){
            sign=-1;
            i++;
        }
        else if(s[i]=='+')
            i++;
        while(i<s.size()&&isdigit(s[i])){
            sol=sol*10+(s[i]-'0');
            if((sign*sol)>INT_MAX)
                return INT_MAX;
            if((sign*sol)<INT_MIN)
                return INT_MIN;
            i++;
        }
        return sign*sol;
    }
};