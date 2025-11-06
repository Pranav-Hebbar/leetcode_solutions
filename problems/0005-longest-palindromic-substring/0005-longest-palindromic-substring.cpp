class Solution {
public:
void expand(string &s,int l,int r,int &start,int &mx){
        int n=s.size();
        while(l>=0 && r<n && s[l]==s[r]){
            if(r-l+1>mx){
                start=l;
                mx=r-l+1;
            }
            l--;
            r++;
        }
}
string longestPalindrome(string s) {
    int n=s.size();
    if(n==0)
        return "";
    int start=0;
    int mx=1;
    for(int i=0;i<n;i++){
        expand(s,i,i+1,start,mx);
        expand(s,i,i,start,mx);
    }
    return s.substr(start,mx);
}
};