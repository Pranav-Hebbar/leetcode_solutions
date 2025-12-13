class Solution {
public:
    vector<string> validateCoupons(vector<string>& code, vector<string>& businessLine, vector<bool>& isActive) {
        vector<string> sols;
        vector<pair<string, string>> valid;
        unordered_map<string, int> priority = {
            {"electronics", 0},
            {"grocery", 1},
            {"pharmacy", 2},
            {"restaurant", 3}
        };
        int n=code.size();
        for(int i=0;i<n;i++){
            bool flag=true;
            if (priority.find(businessLine[i]) == priority.end()||code[i].empty()||!(isActive[i])) 
                continue;
                for(char c:code[i]){
                    if(!(isalnum(c)||c=='_'))
                        flag=false;
                }
                if(flag)
                valid.push_back({businessLine[i], code[i]});
        }
        sort(valid.begin(), valid.end(),
             [&](const pair<string, string>& a,
                 const pair<string, string>& b) {
                 if (priority[a.first] != priority[b.first])
                     return priority[a.first] < priority[b.first];
                 return a.second < b.second;
             });
        for(auto &p:valid)
            sols.push_back(p.second);
        return sols;
    }
};