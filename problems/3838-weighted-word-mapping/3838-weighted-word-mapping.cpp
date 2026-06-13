class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        unordered_map<char,int> map;
        unordered_map<int,char> rmap;
        string sol;
        int j=122;
        for(int i=0;i<26;i++){
            map[i+97]=weights[i];
            rmap[i]=j--;
        }
        for(string s:words){
            int sum=0;
            for(char c:s)
                sum+=map[c];
            sum%=26;
            sol.push_back(rmap[sum]);
        }
        return sol;
    }
};