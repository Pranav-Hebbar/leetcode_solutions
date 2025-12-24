class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int asum=0;
        for(int i:apple)
            asum+=i;
        sort(capacity.begin(),capacity.end(),greater<int>());
        int csum=0;
        for(int i=0;i<capacity.size();i++){
            csum+=capacity[i];
            if(csum>=asum)
                return i+1;
        }
        return 0;
    }
};