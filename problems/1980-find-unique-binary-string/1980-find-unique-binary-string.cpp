class Solution {
public:
    string findDifferentBinaryString(vector<string>& nums) {
        int n=nums[0].size();
        for(int i=0;i<pow(2,n);i++){
            if(find(nums.begin(),nums.end(),bitset<16>(i).to_string().substr(16-n))==nums.end())
                return bitset<16>(i).to_string().substr(16-n);
        }
        return "";
    }
};