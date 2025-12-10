class Solution {
public:
    const long long m=1e9+7;
    long long fact(long long n){
    if(n==0 || n==1)
        return 1;
    return (n*fact(n-1))%m;
    }
    int countPermutations(vector<int>& complexity) {
        unordered_map<int,int> map;
        for(int i:complexity)
            map[i]++;
        if(map[complexity[0]]>1  || *min_element(complexity.begin()+1,complexity.end())<complexity[0])
            return 0;
        return fact(complexity.size()-1);
    }
};