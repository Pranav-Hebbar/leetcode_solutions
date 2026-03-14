class Solution {
public:
void backtrack(int n,vector<string>& sols,string& temp){
    if(temp.size()==n){
        sols.push_back(temp);
        return;
    }
    vector<char> chars={'a','b','c'};
    for(char c:chars){
        if(temp.empty()||temp.back()!=c){
            temp+=c;
            backtrack(n,sols,temp);
            temp.pop_back();
        }
    }
}
    string getHappyString(int n, int k) {
        vector<string> sols;
        string temp="";
        backtrack(n,sols,temp);
        if(k>sols.size())
            return "";
        return sols[k-1];
    }
};