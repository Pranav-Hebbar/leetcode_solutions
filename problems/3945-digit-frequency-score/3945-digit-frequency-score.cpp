class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int,int> hash;
        while(n>0){
            int d=n%10;
            n/=10;
            hash[d]++;
        }
        int sum=0;
        for(auto &p:hash)
            sum+=(p.first*p.second);
        return sum;
    }
};