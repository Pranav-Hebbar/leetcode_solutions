class Solution {
public:
    vector<int> decimalRepresentation(int n) {
        vector<int> sols;
        long rem;
        long i=1;
        while(n!=0){
            rem=n%(i*10);
            if(rem!=0)
                sols.push_back(rem);
            n=n-rem;
            i=i*10;
        }
        reverse(sols.begin(),sols.end());
        return sols;
    }
};