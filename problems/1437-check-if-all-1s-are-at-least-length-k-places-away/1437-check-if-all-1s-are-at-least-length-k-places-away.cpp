class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {
        int dist=0;
        bool flag=false;
        for(int i:nums){
            if(i==0)
                dist++;
            else if(flag && i==1){
                if(k>dist)
                    return false;
                dist=0;
            }
            else{
                flag=true;
                dist=0;
            }
        }
        return true;
    }
};