class Solution {
public:
    string toHex(int number) {
        string sol;
        int rem;
        unordered_map<int,char> hex;
        unsigned int num=number;
        if(num==0)
            return "0" ;
        for (int i = 0; i <= 9; ++i)
            hex[i] = '0' + i;
        hex[10] = 'a';
        hex[11] = 'b';
        hex[12] = 'c';
        hex[13] = 'd';
        hex[14] = 'e';
        hex[15] = 'f';
        while(num!=0){
            rem=num%16;
            num=num/16;
            sol.push_back(hex[rem]);
        }
        reverse(sol.begin(),sol.end());
        return sol;


        
    }
};