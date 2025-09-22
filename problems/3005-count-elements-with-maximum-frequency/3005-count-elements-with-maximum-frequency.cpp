class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int> hash;
        int mx=0;
        for(int i:nums)
            hash[i]++;
        for(auto[i,freq]:hash)
            mx=max(mx,freq);
        int count=0;
        for(auto[i,freq]:hash){
            if(freq==mx)
                count+=freq;
        }
        return count;
    }
};