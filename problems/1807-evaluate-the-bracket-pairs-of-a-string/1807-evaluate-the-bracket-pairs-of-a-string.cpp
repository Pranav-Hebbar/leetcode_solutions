class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        string sol;
        unordered_map<string,string> hash;
        for(auto &p:knowledge)
            hash[p[0]]=p[1];
        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                string t;
                i++;
                while(s[i]!=')'){
                    t+=s[i];
                    i++;
                }
                sol+=hash.find(t)!=hash.end()?hash[t]:"?";
            }
            else
                sol+=s[i];
        }
        return sol;
    }
};