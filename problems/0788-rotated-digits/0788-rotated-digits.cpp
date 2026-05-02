class Solution {
public:
    int rotatedDigits(int n) {
        int count=0;
        for(int i=1;i<=n;i++){
            int num=i;
            bool valid=true;
            bool change=false;
            while(num>0){
                int rem=num%10;
                if(rem==3||rem==4||rem==7){
                    valid=false;
                    break;
                }
                if(rem==2||rem==5||rem==6||rem==9)
                    change=true;
                num=num/10;
            }
            if(valid && change)
                count++;
        }
        return count;
    }
};