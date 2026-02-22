class Solution {
public:
    int binaryGap(int n) {
        int count=-1;
        int mc=0;
        bitset<32> bin(n);
        for(int i=31;i>=0;i--){
            if(bin[i]){
                if(count!=-1)
                    mc=max(mc,count+1);
                count=0;
            }
            else
                if(count!=-1)
                    count++;
        }
        return mc;
    }
};