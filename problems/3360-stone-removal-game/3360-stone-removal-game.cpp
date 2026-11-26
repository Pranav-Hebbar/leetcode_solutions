class Solution {
public:
    bool canAliceWin(int n) {
        int cnt=10;
        bool alice=false;
        while(n>0){
            if(n-cnt>=0){
                n-=cnt;
                cnt--;
                alice=!alice;
            }
            else
                break;
        }
        return alice;
    }
};