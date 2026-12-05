class Solution {
public:
    string resultingString(string s) {
        string x;
        for(char c:s){
            if(!x.empty()){
                int d=abs(x.back()-c);
                if(d==1||d==25){
                    x.pop_back();
                    continue;
                }
            }
            x.push_back(c);
        }
        return x;
    }
};