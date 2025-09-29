class Solution {
public:
    int func(int n){
        int sum=0;
        while(n>0){
            int rem=n%10;
            sum+=rem;
            n=n/10;
        }
        return sum;
    }
    int countEven(int num) {
        int count=0;
        for(int i=2;i<=num;i++){
            if(func(i)%2==0)
                count++;
        }
        return count;
    }
};