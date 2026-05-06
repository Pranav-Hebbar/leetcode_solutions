class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int,int> hash;
        for(int i:answers)
            hash[i]++;
        int count=0;
        for(auto &p:hash)
            count+=ceil((p.first+p.second)/(p.first+1))*(p.first+1);
        return count;
    }
};