class Solution {
public:
    bool selfdiv(int i){
        string s=to_string(i);
        for(char c:s){
            if(c=='0'||i%(c-'0')!=0)
                return false;
        }
        return true;
    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> sols;
        for(int i=left;i<=right;i++){
            if(selfdiv(i))
                sols.push_back(i);
        }
        return sols;
    }
};