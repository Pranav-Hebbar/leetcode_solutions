class Solution {
public:
    int maxDistance(string moves) {
        int l=0,r=0,u=0,d=0,x=0;
        for(char c:moves){
            if(c=='L')l++;
            if(c=='R')r++;
            if(c=='U')u++;
            if(c=='D')d++;
            if(c=='_')x++;
        }
        return abs(l-r)+abs(u-d)+x;
    }
};