class Solution {
public:
    int findComplement(int num) {
        if(num==0)
            return 1;
        int msb=0;
        bitset<32> bin(num);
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