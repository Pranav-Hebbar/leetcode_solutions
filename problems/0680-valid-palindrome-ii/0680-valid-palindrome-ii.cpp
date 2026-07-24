class Solution {
public:
    bool solve(string s,bool one){
        int n=s.size();
        int l=0;
        int r=n-1;
        while(l<=r){
            if(s[l]==s[r]){
                l++;
                r--;
            }
            else{
                if(one)
                    return false;
                string a=s,b=s;
                a.erase(l,1);
                b.erase(r,1);
                return solve(a,true)||solve(b,true);
                
            }
        }
        return true;
    }
    bool validPalindrome(string s) {
        return solve(s,false);
    }
};