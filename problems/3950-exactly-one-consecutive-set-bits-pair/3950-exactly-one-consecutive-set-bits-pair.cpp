class Solution {
public:
    bool consecutiveSetBits(int n) {
        bitset<32>num(n);
        int c=0;
        for(int i=0;i<31;i++)
            if(num[i] && num[i+1])
                c++;
        return c==1;
    }
};