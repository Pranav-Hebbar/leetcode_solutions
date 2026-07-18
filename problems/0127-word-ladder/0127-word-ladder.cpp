class Solution {
public:
    int ladderLength(string beginword, string endword, vector<string>& wordlist) {
        queue<pair<string,int>> q;
        q.push({beginword,1});
        unordered_set<string> s(wordlist.begin(),wordlist.end());
        s.erase(beginword);
        while(!q.empty()){
            string w=q.front().first;
            int c=q.front().second;
            q.pop();
            if(w==endword)
                return c;
            for(int i=0;i<w.size();i++){
                char o=w[i];
                for(char k='a';k<='z';k++){
                    w[i]=k;
                    if(s.find(w)!=s.end()){
                        s.erase(w);
                        q.push({w,c+1});
                    }
                    w[i]=o;
                }
            }
        }  
        return 0;
    }
};