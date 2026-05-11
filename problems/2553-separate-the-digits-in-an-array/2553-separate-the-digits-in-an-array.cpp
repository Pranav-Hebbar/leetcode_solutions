class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int> sol;
        for(int i:nums){
            string s=to_string(i);
            for(char c:s)
                sol.push_back(c-'0');
        }
        return sol;
    }
};