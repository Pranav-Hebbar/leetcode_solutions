class Solution {
public:
    vector<vector<int>> aggregateTimeSeries(vector<vector<int>>& series1, vector<vector<int>>& series2) {
        int a=series1.size();
        int b=series2.size();
        int i=0,j=0;
        vector<vector<int>> sol;
        while(i<a && j<b){
            if(series1[i][0]<series2[j][0]){
                sol.push_back({series1[i][0],series1[i][1]+series2[j][1]});
                i++;
            }
            else if(series1[i][0]>series2[j][0]){
                sol.push_back({series2[j][0],series1[i][1]+series2[j][1]});
                j++;
            }
            else{
                sol.push_back({series1[i][0],series1[i][1]+series2[j][1]});
                i++; 
                j++;
            }
        }
        while(i<a){
            sol.push_back({series1[i][0],series1[i][1]});
            i++; 
        }
        while(j<b){
            sol.push_back({series2[j][0],series2[j][1]});
            j++;  
        }  
        return sol;
    }
};