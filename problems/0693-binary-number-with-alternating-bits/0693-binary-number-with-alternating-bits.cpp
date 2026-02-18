class Solution {
public:
    bool hasAlternatingBits(int n) {
        bitset<32> bin(n);
        int setbit=31;
        while(setbit>0 && !bin[setbit])
            setbit--;
        for(int i=setbit;i>0;i--){
            if(bin[i]==bin[i-1])
                return false;
        }
        return true;
    }
};