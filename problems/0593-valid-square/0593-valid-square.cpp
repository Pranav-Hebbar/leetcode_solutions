class Solution {
public:
    int dist(vector<int>& p1,vector<int>& p2){
        return (p1[0] - p2[0]) * (p1[0] - p2[0]) + (p1[1] - p2[1]) * (p1[1] - p2  [1]);
    }
    bool validSquare(vector<int>& p1, vector<int>& p2, vector<int>& p3, vector<int>& p4) {
        unordered_set<int> s;
        s.insert(dist(p1,p2));
        s.insert(dist(p1,p3));
        s.insert(dist(p1,p4));
        s.insert(dist(p3,p2));
        s.insert(dist(p4,p2));
        s.insert(dist(p3,p4));
        return s.count(0)==0 && s.size()==2;  
    }
    
};