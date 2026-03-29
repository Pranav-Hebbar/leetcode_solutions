class Solution {
public:
    bool canBeEqual(string s1, string s2) {
        bool b1=(s1[0]==s2[0] || s1[0]==s2[2]);
        bool b2=(s1[1]==s2[1] || s1[1]==s2[3]);
        bool b3=(s1[2]==s2[2] || s1[2]==s2[0]);
        bool b4=(s1[3]==s2[3] || s1[3]==s2[1]);
        return b1 && b2 && b3 && b4;
    }
};