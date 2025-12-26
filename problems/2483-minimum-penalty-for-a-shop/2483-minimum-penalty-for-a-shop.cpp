class Solution {
public:
    int bestClosingTime(string customers) {
        int mini=INT_MAX;
        int sum=0;
        for(char i:customers){
            if(i=='Y')
                sum++;
        }
        int n=customers.size();
        int index=0;
        vector<int> prefix(n,0);
        vector<int> suffix(n,sum);
        for(int i=0;i<n;i++){
            if(prefix[i]+suffix[i]<mini){
                mini=prefix[i]+suffix[i];
                index=i;
            }
            if(i<n-1){
                prefix[i+1]=(customers[i]=='N')+prefix[i];
                suffix[i+1]=suffix[i]-(customers[i]=='Y');
            }
        }
        if(prefix[n-1]+(customers[n-1]=='N')<mini)
            index=n;
        return index;
    }
};