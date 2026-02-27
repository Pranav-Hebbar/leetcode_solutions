class Solution {
public:
    int minimumDeletions(string s) {
        int n=s.size();
        int a=0;
        for(int  i=0;i<n;i++){
            if(s[i]=='a') 
                a++;
        }
        int b=0;
        int mini=n;
        for(int i=0;i<n;i++){
            if(s[i]=='a') 
                a--;
            mini=min(mini,a+b);
            if(s[i]=='b') 
                b++;
        }
        return mini;        
    }
};