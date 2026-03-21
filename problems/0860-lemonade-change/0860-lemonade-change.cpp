class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int c1=0,c2=0;
        for(int i:bills){
            if(i==5)
                c1++;
            else if(i==10){
                c2++;
                if(c1==0)
                    return false;
                c1--;
            }
            else{
                if(c2==0 && c1>=3)
                    c1-=3;
                else if(c2>=1 && c1>=1){
                    c1--;
                    c2--;
                }
                else
                    return false; 
            }
        }
        return true;
    }
};