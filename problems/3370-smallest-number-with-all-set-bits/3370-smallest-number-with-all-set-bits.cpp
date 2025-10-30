class Solution {
public:
    int smallestNumber(int n) {
        bool flag=false;
        int i=1;
        while(!flag){
            if(pow(2,i)>n){
                flag=true;
                break;
            }
            i++;
        }
        if(flag)return pow(2,i)-1;
        return -1;
    }
};