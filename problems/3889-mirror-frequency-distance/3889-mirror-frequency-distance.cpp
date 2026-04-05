class Solution {
public:
    int mirrorFrequency(string s) {
        int count=0;
        unordered_map<char,int> l;
        unordered_map<char,int> d;
        for(char c:s){
            if(isdigit(c))
                d[c]++;
            else
                l[c]++;
        }
        for(char c='a';c<='m';c++)
            count+=abs(l[c]-l['z'-(c-'a')]);
        for(int i='0';i<'5';i++)
            count+=abs(d[i]-d['9'-(i-'0')]);
        return count;
    }
};