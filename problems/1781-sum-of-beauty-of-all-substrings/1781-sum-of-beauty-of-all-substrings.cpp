class Solution {
public:
    int beautySum(string s) {
        int sum=0;
        for(int i=0;i<s.size();i++){
            vector<int> hash(26,0);
            for(int j=i;j<s.size();j++){
                hash[s[j]-'a']++;
                int l=INT_MAX;
                int m=0;
                for(int h:hash){
                    if(h>0){
                    l=min(l,h);
                    m=max(m,h);
                    }
                }
                sum+=m-l;
            }
        }
        return sum;
    }
};