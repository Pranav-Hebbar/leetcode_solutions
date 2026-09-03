class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int n=nums1.size();
        int o=0,e=0;
        for(int i:nums1){
            if(i%2==0)
                e++;
            else
                o++;
        }
        if(o==n||e==n)
            return true;
        int minio=INT_MAX;
        for(int i:nums1){
            if(i%2 && i<minio)
                minio=i;
        }
        for(int i:nums1){
            if(i%2==0 && i<minio)
                return false;
        }
        return true;
    }
};