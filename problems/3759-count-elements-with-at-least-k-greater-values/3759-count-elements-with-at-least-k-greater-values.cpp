class Solution {
public:
    int countElements(vector<int>& nums, int k) {
        unordered_map<int,int> hash;
        for(int i:nums) 
            hash[i]++;
        vector<int> num;
        for(auto &p:hash) 
            num.push_back(p.first);
        sort(num.begin(),num.end());
        int sol=0;
        int count=0;
        for(int i=num.size()-1;i>= 0;i--){
            if(count>=k) 
                sol+=hash[num[i]];
            count+=hash[num[i]];
        }
        return sol;
    }
};