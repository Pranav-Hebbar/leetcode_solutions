class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        set<int> check;
        sort(arr.begin(),arr.end());
        for(int i=0;i<arr.size()-1;i++)
            check.insert(arr[i+1]-arr[i]);
        return check.size()==1;
    }
};