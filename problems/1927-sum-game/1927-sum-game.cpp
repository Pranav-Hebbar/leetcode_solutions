class Solution {
public:
    bool sumGame(string num) {
        int n=num.size();
        int s1=0,s2=0,a=0,b=0;
        for(int i=0;i<n/2;i++){
            if(num[i]=='?')
                a++;
            else
                s1+=num[i]-'0';
        }
        for(int i=n/2;i<n;i++){
            if(num[i]=='?')
                b++;
            else
                s2+=num[i]-'0';
        }
        if(a==b)
            return s1!=s2;
        else if((a+b)%2)
            return true;
        return (b-a)/2*9!=s1-s2;
    }
};