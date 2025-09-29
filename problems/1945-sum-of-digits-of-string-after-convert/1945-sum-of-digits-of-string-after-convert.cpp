class Solution {
public:
    int func(int n){
        int res=0;
        string sol=to_string(n);
        for(char c:sol)
            res+=(c-'0');
        return res;
    }
    int getLucky(string s, int k) {
        string str="";
        for(char c:s)
            str+=to_string(c+1-'a');
        int sum=0;
        for(char c:str)
            sum+=(c-'0');
        k--;
        while(k){
            sum=func(sum);
            k--;
        }
        return sum;
    }
};