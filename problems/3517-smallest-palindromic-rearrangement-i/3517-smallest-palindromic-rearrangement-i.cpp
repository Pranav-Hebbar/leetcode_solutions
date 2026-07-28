class Solution {
public:
    string smallestPalindrome(string s) {
        int n=s.size();
        string sol;
        for(int i=0;i<n/2;i++)
            sol.push_back(s[i]);
        sort(sol.begin(),sol.end());
        string rev=sol;
        reverse(rev.begin(),rev.end());
        return n%2?sol+s[n/2]+rev:sol+rev;
        
    }
};