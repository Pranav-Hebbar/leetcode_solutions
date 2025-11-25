class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if(k%2==0 || k%5==0)
            return -1;
        long long i=1;
        int count=1;
        while(i%k!=0){
            i=((i*10)+1);
            count++;
        }
        return count;       
    }
};