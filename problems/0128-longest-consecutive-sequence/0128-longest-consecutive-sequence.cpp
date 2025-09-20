class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int mx=0;
        for(auto i:s){
            if(s.find(i-1)==s.end()){
                int j=i+1;
                int count=1;
                while(s.find(j)!=s.end()){
                    j++;
                    count++;
                }
                mx=max(mx,count);
            }
        }
        return mx;    
    }
};