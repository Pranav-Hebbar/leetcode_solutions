class Solution {
public:
    string convertToTitle(int columnNumber) {
        string sol="";
        while(columnNumber>0){
            int rem=(columnNumber-1)%26;
            columnNumber=(columnNumber-1)/26;
            sol+=rem+'A';
        }
        reverse(sol.begin(),sol.end());
        return sol;
    }
};