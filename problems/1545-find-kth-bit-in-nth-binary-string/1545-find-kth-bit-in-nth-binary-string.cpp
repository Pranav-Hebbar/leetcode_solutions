class Solution {
public:
    char findKthBit(int n, int k) {
        string s="0";
        for(int i=1;i<n;i++){
            string is(s.size(),'0');
            for(int i=0;i<s.size();i++){
                if(s[i]=='1')
                    is[i]='0';
                else
                    is[i]='1';
            }
            reverse(is.begin(),is.end());
            s+="1"+is;
        }
        return s[k-1];
    }
};