class Solution {
public:
    int minimumPushes(string word) {
        int sum=0;
        int n=word.size();
        int c=n/8;
        int r=n%8;
        int i=1;
        while(c){
            sum+=i*8;
            c--;
            i++;
        }
        sum+=r*i;
        return sum;
    }
};