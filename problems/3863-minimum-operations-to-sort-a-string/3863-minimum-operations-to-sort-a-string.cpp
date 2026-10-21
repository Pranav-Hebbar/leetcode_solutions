class Solution {
public:
    int minOperations(string s) {
        int n=s.size();
        char mx=*max_element(s.begin(),s.end());
        char mn=*min_element(s.begin(),s.end());
        string t=s;
        sort(t.begin(),t.end());
        if(t==s)
            return 0;
        if(n==2)
            return -1;

        if(s[0]==mx && s[n-1]==mn){
            int a=count(s.begin(),s.end(),mx);
            int b=count(s.begin(),s.end(),mn);
            if(a==1 && b==1)
                return 3;
        }

        if(mx==s[n-1]||mn==s[0])
            return 1;
        return 2;
    }
};