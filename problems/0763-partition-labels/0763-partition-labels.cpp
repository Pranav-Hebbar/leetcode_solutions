class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int> hash;
        for(int i=0;i<s.size();i++)
            hash[s[i]]=i;
        vector<int> sol;
        int mx=0;
        int prev=-1;
        for(int i=0;i<s.size();i++){
            mx=max(mx,hash[s[i]]);
            if(mx==i){
                sol.push_back(mx-prev);
                prev=mx;
            }
        }
        return sol;
    }
};