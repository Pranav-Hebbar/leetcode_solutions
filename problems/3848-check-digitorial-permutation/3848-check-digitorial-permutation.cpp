class Solution {
public:
    bool isDigitorialPermutation(int n) {
        unordered_map<int,int> fact{
            {0,1},{1,1},{2,2},{3,6},{4,24},
            {5,120},{6,720},{7,5040},{8,40320},
            {9,362880}
        };
        string s = to_string(n);
        sort(s.begin(), s.end());
        do{
            if(s[0]=='0') continue;
            int num=stoi(s);
            int sum=0;
            n=num;
            while(n>0){
                int digit = n%10;
                n = n/10;
                sum += fact[digit];
            }
            if(sum == num) return true;

        }while(next_permutation(s.begin(), s.end()));

        return false;
    }
};