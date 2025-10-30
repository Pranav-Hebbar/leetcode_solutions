class Solution {
public:
    int totalMoney(int n) {
        int weeks=n/7;
        int days=n%7;
        int sum=0;
        for(int i=1;i<=weeks;i++)
            sum+=28+7*(i-1);
        int i=weeks+1;
        for(int j=0;j<days;j++){
            sum+=i;
            i++;
        }
        return sum;
    }
};