class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        string res="";
        int l=0;
        int cnt=0;
        int mn=INT_MAX;
        for(int r=0;r<s.size();r++){
            if(s[r]=='1')
                cnt++;
            while(cnt>k){
                if(s[l]=='1')
                    cnt--;
                l++;
            }
            if(cnt==k){
                while(s[l]=='0')
                    l++;
                int len=r-l+1;
                if(len<mn){
                    mn=len;
                    res=s.substr(l,len);
                }
                else if(len==mn){
                    string x=s.substr(l,len);
                    if(x<res)
                        res=x;
                }
            }
        }
        return res;
    }
};