class Solution {
public:
    int maxDistance(vector<int>& colors) {
       int mx=0;
       int n=colors.size();
       int l=0;
       int r=n-1;
       while(l<r){
            if(colors[l]!=colors[r]){
                mx=r-l;
                break;
            }
            else
                l++;
       }
       l=0;
       while(l<r){
            if(colors[l]!=colors[r]){
                mx=max(mx,r-l);
                break;
            }
            else
                r--;
       }
       return mx;
    }
};