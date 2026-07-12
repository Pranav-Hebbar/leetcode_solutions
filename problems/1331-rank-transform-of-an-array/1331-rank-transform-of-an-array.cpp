class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        if(arr.size()==0)
            return arr;
        unordered_map<int,int> hash;
        vector<int> sub=arr;
        sort(sub.begin(),sub.end());
        int rank=1;
        hash[sub[0]]=rank;
        for(int i=1;i<sub.size();i++){
            if(sub[i]!=sub[i-1])
                rank++;
            hash[sub[i]]=rank;
        }
        for(int i=0;i<sub.size();i++)
            arr[i]=hash[arr[i]];
        return arr;
    }
};