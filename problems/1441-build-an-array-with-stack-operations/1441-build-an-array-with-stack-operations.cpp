class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> sol;
        int i=0;
        for(int j:target){
            while(i<j-1){
                sol.push_back("Push");
                sol.push_back("Pop");
                i++;
            }
            sol.push_back("Push");
            i++;
        }
        return sol;
    }
};