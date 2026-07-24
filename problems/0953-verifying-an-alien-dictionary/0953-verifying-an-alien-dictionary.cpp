class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        vector<int> m(26);
        for(int i=0;i<order.size();i++)
            m[order[i]-'a']=i;
        for(int i=0;i<words.size()-1;i++){
            for(int j=0;j<words[i].size();j++){
                if(j>=words[i+1].size())
                    return false;
                if(words[i][j]!=words[i+1][j]){
                    int a=words[i][j]-'a';
                    int b=words[i+1][j]-'a';
                    if(m[a]>m[b])
                        return false;
                    else break;
                }
            }
        }
        return true;
    }
};