class Solution {
public:
    string predictPartyVictory(string senate) {
        int s=senate.size();
        queue<int> r,d;
        for(int i=0;i<s;i++){
            if(senate[i]=='R')
                r.push(i);
            else
                d.push(i);
        }
        while(!r.empty() && !d.empty()){
            int rr=r.front();
            r.pop();
            int dd=d.front();
            d.pop();
            if(dd<rr)
                d.push(dd+s);
            else
                r.push(rr+s);
        }
        return r.empty()?"Dire":"Radiant";
    }
};