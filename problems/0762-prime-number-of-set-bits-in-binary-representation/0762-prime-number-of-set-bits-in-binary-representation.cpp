class Solution {
public:
    int countPrimeSetBits(int left, int right) {
        int count=0;
        unordered_set<int> primes = {2,3,5,7,11,13,17,19};
        for(int i=left;i<=right;i++){
            bitset<20> bin(i);
            int cnt=bin.count();
            if(primes.find(cnt)!=primes.end())
                count++;
        }
        return count;
    }
};