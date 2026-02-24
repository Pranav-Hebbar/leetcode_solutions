class Solution {
public:
    int reverseBits(int n) {
        bitset<32> bin(n);
        bitset<32> rev;
        for (int i=0;i<32;i++) {
            rev[i]=bin[31-i];
        }
        return rev.to_ulong();
    }
};