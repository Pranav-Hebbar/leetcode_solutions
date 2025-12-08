class Solution {
public:
    int countTriples(int n) {
        int count=0;
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                int sum=i*i + j*j;
                int sol=(int)sqrt(sum);
                if(sol*sol==sum && sol<=n)
                    count+=2;
            }
        }
        return count;
    }
};