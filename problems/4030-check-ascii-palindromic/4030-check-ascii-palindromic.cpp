class Solution {
public:
    bool isPalindromic(string s) {
        string res="";
        for(char c:s){
            string bin=bitset<8>((int)c).to_string();
            res+=bin;
        }
        int i=0,j=res.size()-1;
        while(i<j){
            if(res[i]!=res[j])
                return false;
            i++;
            j--;
        }
        return true;
    }
};