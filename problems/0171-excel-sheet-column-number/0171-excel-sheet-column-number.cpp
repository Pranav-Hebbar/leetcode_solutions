class Solution {
public:
    int titleToNumber(string columnTitle) {
        int sol=0;
        for(char c:columnTitle)
            sol=sol*26 + (c-'A'+1);
        return sol;
    }
};