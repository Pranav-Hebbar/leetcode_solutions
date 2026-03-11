class Solution {
public:
    int bitwiseComplement(int n) {
        if(n==0)
            return 1;
        int msb=0;
        bitset<32> bin(n);
        for(int i=31;i>=0;i--){
            if(bin[i]==1){
                msb=i;
                break;
            }
        }
        for(int i=0;i<=msb;i++)
            bin[i]=!bin[i];
        return bin.to_ulong();
    }
};