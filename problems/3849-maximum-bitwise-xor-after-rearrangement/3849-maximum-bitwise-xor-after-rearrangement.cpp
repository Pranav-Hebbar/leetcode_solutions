class Solution {
public:
    string maximumXor(string s, string t) {
        int n=s.size();
        int t0=0;
        int t1=0;
        for(char c:t){
            if(c=='0') 
                t0++;
            else t1++;
        }
        string res;
        for(int i=0;i<n;i++){
            if(s[i]=='0'){
                if(t1>0){
                    res.push_back('1');
                    t1--;
                } 
                else{
                    res.push_back('0');
                    t0--;
                }
            }
            else{
                if(t0>0){
                    res.push_back('1');
                    t0--;
                } 
                else{
                    res.push_back('0');
                    t1--;
                }
            }
        }
        return res;
    }
};