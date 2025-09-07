class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        unordered_map<int,int> hash;
        int i=1;
        {
            for(auto i:arr)
                hash[i]++;
        }
        while(k>0){
            if(hash[i]==0){
                k--;
                i++;
            }
            else i++;
        }
        return i-1;
    }
};