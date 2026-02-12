class Solution {
public:
    int longestBalanced(string s) {
        int n=s.size();
        int mx=0;
        for(int i=0;i<n;i++){
            vector<int> hash(26,0);
            for(int j=i;j<n;j++){
                bool flag=true;
                hash[s[j]-'a']++;
                for(auto x:hash){
                    if(x>0 && x!=hash[s[j]-'a']){
                        flag=false;
                        break;
                    }
                }
                if(flag)
                    mx=max(mx,j-i+1);
            }
        }
        return mx;
    }
};