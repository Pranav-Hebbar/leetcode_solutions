class Solution {
public:
    int closestTarget(vector<string>& words, string target, int startIndex) {
        int n=words.size();
        vector<int> index;
        for(int i=0;i<n;i++){
            if(words[i]==target)
                index.push_back(i);
        }
        if(index.empty())
            return -1;
        int mini=INT_MAX;
        for(int i:index){
            int d1=abs(i-startIndex);
            int d2=n-d1;
            mini=min(mini,min(d1,d2));
        }
        return mini;
    }
};