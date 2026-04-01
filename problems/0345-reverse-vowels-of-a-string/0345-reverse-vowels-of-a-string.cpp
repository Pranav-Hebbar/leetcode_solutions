class Solution {
public:
    string reverseVowels(string s) {
        string map="AEIOUaeiou";
        string sol;
        for(int i=0;i<s.size();i++){
            if(find(map.begin(),map.end(),s[i])!=map.end()){
                sol.push_back(s[i]);
                s[i]='*';
            }
        }
        reverse(sol.begin(),sol.end());
        int j=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='*'){
                s[i]=sol[j];
                j++;
            }
        }
        return s;
    }
};