class Solution {
public:
    vector<int> minDistinctFreqPair(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
        }  
        vector<int> num;
        for(auto &p:freq)
            num.push_back(p.first);
        sort(num.begin(),num.end());
        for(int i=0;i<num.size();i++){
            for(int j=i+1;j<num.size();j++){
                if(freq[num[i]]!=freq[num[j]])
                    return {num[i],num[j]};
            }
        } 
        return {-1,-1};
    }
};