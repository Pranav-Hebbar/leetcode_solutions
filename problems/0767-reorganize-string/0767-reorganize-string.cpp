class Solution {
public:
    string reorganizeString(string s) {
        int n=s.size();
        unordered_map<char,int>hash;
        string sol(n,'0');
        for(char c:s)
            hash[c]++;
        int mx=0;
        char mc=0;
        for(auto &p:hash){
            if(p.second>mx){
                mx=p.second;
                mc=p.first;
            }
        }
        if(mx>(n+1)/2)
            return "";
        int i=0;
        while(hash[mc]){
            sol[i]=mc;
            hash[mc]--;
            i+=2;
        }
        for(auto &p:hash){
            while(p.second>0){
                if(i>=n)
                    i=1;
                sol[i]=p.first;
                p.second--;
                i+=2;
            }
        }
        return sol;
    }
};