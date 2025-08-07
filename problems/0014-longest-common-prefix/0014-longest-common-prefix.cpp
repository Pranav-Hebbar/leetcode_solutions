class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string sol="";
        sort(strs.begin(),strs.end());
        for(int i=0;i<strs[0].size();i++){
            if(strs[0][i]==strs[strs.size()-1][i])
                sol.push_back(strs[0][i]);
            else return sol;
        }
        return sol;
    }
};