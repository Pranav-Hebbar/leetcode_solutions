class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int i=1;
        bool flag=false;
        while(!flag){
            if(find(nums.begin(),nums.end(),k*i)==nums.end())
                flag=true;
            else i++;
        }
        return k*i;       
    }
};