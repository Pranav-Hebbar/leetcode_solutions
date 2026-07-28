class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        int len=a+b+c;
        string sol;
        int aa=0,bb=0,cc=0;
        for(int i=0;i<len;i++){
            if((a>=b && a>=c && aa!=2)||(bb==2 && a>0)||(cc==2 && a>0)){
                sol+='a';
                a--;
                aa++;
                bb=0;
                cc=0;
            }
            else if((b>=a && b>=c && bb!=2)||(aa==2 && b>0)||(cc==2 && b>0)){
                sol+='b';
                b--;
                bb++;
                aa=0;
                cc=0;
            }
            else if((c>=a && c>=b && cc!=2)||(aa==2 && c>0)||(bb==2 && c>0)){
                sol+='c';
                c--;
                cc++;
                aa=0;
                bb=0;
            }
            else break;
        }
        return sol;
    }
};