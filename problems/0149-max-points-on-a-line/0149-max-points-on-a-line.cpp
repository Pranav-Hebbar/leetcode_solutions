class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int count=0;
        if(points.size()<2) 
            return points.size();
        for(auto& i:points){
            unordered_map<double,int> hash;
            for(auto& j:points){
                double slope;
                if(j==i)
                    continue;
                if(j[0]==i[0])
                    slope=INT_MAX;
                else
                    slope=(double)(j[1]-i[1])/(double)(j[0]-i[0]);
                hash[slope]++;
                count=max(count,hash[slope]);
            }
        }
        return count+1;
    }
};