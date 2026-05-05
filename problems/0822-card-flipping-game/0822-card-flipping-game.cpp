class Solution {
public:
    int flipgame(vector<int>& fronts, vector<int>& backs) {
        set<int> invalid;
        int n=fronts.size();
        for(int i=0;i<n;i++){
            if(fronts[i]==backs[i])
                invalid.insert(fronts[i]);
        }
        int mini=INT_MAX;
        for(int i=0;i<n;i++){
            if(invalid.find(fronts[i])==invalid.end())
                mini=min(mini,fronts[i]);
        }
        for(int i=0;i<n;i++){
            if(invalid.find(backs[i])==invalid.end())
                mini=min(mini,backs[i]);
        }
        return mini==INT_MAX?0:mini;
    }
};