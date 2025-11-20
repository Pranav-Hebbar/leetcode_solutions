class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int g=0;
        int c=0;
        for(int i=0;i<gas.size();i++){
            g+=gas[i];
            c+=cost[i];
        }
        if(c>g)
            return -1;
        int start=0;
        int cur=0;
        for(int i=0;i<gas.size();i++){
            cur+=gas[i]-cost[i];
            if(cur<0){
                cur=0;
                start=i+1;
            }
        }
        return start;
    }
};