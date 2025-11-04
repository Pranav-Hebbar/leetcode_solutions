class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size())
            return false;
        int s=s1.size();
        int l=0;
        unordered_map<char,int> ss1,ss2;
        for(int i=0;i<s;i++){
            ss1[s1[i]]++;
            ss2[s2[i]]++;
        }
        for(int r=s;r<s2.size();r++){
            if(ss1==ss2)
                return true;
            ss2[s2[r]]++;
            ss2[s2[l]]--;
            if(ss2[s2[l]]==0)
                ss2.erase(s2[l]);
            l++;
        }
        return ss1==ss2;  
    }
};