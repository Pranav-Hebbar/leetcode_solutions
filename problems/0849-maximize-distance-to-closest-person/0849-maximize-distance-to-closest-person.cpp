class Solution {
public:
    int maxDistToClosest(vector<int>& seats) {
        int mx=0;
        int last=-1;
        int n=seats.size();
        for(int i=0;i<n;i++){
            if(seats[i]){
                if(last==-1)
                    mx=i;
                else
                    mx=max(mx,(i-last)/2);
                last=i;
            }
        }
        mx=max(mx,n-1-last);
        return mx;
    }
};