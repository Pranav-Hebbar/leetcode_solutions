class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> l,e,r;
        for(int i:nums){
            if(i<pivot)
                l.push_back(i);
            else if(i>pivot)
                r.push_back(i);
            else
                e.push_back(i);
        }
        for(int i:e)
            l.push_back(i);
        for(int i:r)
            l.push_back(i);
        return l;
    }
};