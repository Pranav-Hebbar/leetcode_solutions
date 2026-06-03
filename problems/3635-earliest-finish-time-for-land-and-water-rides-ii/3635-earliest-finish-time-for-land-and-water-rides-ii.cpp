class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        int minl=INT_MAX;
        int mintl=INT_MAX;
        int minw=INT_MAX;
        int mintw=INT_MAX;
        int l=landDuration.size();
        int w=waterDuration.size();
        for(int i=0;i<l;i++)
            minl=min(minl,landStartTime[i]+landDuration[i]);
        for(int i=0;i<w;i++){
            if(waterStartTime[i]<minl)
                mintl=min(mintl,minl+waterDuration[i]);
            else
                mintl=min(mintl,waterStartTime[i]+waterDuration[i]);
        }
        for(int i=0;i<w;i++)
            minw=min(minw,waterStartTime[i]+waterDuration[i]);
        for(int i=0;i<l;i++){
            if(landStartTime[i]<minw)
                mintw=min(mintw,minw+landDuration[i]);
            else
                mintw=min(mintw,landStartTime[i]+landDuration[i]);
        }
        return min(mintl,mintw);       
    }
};