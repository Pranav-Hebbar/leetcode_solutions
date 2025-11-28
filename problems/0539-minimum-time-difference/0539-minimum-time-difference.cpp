class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        vector<int> times;
        for(string s:timePoints){
            string hr=s.substr(0,2);
            string min=s.substr(3,2);
            int time=((hr[0]-'0')*10+(hr[1]-'0'))*60 +(min[0]-'0')*10+(min[1]-'0');
            times.push_back(time);
        }
        sort(times.begin(),times.end());
        int mn=INT_MAX;
        for(int i=0;i<times.size()-1;i++)
            mn=min(mn,times[i+1]-times[i]);
        mn=min(mn,times[0]+1440-times[times.size()-1]);
        return mn;
    }
};