class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int a=word1.size();
        int b=word2.size();
        int n=min(a,b);
        string sol;
        int i=0;
        for( i=0;i<n;i++){
            sol+=word1[i];
            sol+=word2[i];
        }
        while(i<a){
            sol+=word1[i];
            i++;
        }
        while(i<b){
            sol+=word2[i];
            i++;
        }
        return sol;
    }
};