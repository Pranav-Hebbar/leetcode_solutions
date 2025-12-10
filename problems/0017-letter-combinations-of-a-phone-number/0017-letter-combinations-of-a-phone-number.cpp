class Solution {
public:
    void backtrack(string digits,int i,string s,vector<string>& sols,unordered_map<char, string>& map){
        if(i==digits.length()){
            sols.push_back(s);
            return;
        }
        string dtol=map[digits[i]];
        for(char c:dtol)
            backtrack(digits,i+1,s+c,sols,map);
    }
    vector<string> letterCombinations(string digits) {
        unordered_map<char, string> map = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };
        vector<string> sols;
        backtrack(digits,0,"",sols,map);
        return sols;
    }
};