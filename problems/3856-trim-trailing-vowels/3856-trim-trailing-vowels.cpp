class Solution {
public:
    string trimTrailingVowels(string s) {
        int i=s.size();
        while(i>0 && (s[i-1]=='a'||s[i-1]=='e'||s[i-1]=='i'||s[i-1]=='o'||s[i-1]=='u'))
            i--;    
        return s.substr(0,i);
    }
};