class Solution {
public:
    int minimumBuckets(string hamsters) {
        int count=0;
        int n=hamsters.size();
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i<n-1 && hamsters[i+1]=='.'){
                    count++;
                    i+=2;
                }
                else if(i>=1 && hamsters[i-1]=='.')
                    count++;
                else
                    return -1;
            }
        }
        return count;
    }
};