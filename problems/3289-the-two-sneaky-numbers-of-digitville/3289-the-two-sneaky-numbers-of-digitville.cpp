class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(int i:nums)
            freq[i]++;
        vector<int> sol;
        unordered_set<int> num;
        for(int i:nums)
            num.insert(i);
        for(int i:num){
            if(freq[i]==2)
                sol.push_back(i);
        }
        return sol;
    }
};