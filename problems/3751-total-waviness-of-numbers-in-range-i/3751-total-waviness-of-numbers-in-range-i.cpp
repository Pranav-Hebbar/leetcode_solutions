class Solution {
public:
    int totalWaviness(int num1, int num2) {
        int count=0;
        for(int i=num1;i<=num2;i++){
            int w=0;
            string s=to_string(i);
            for(int c=1;c<s.size()-1;c++){
                if(s[c]>s[c-1]&&s[c]>s[c+1] || s[c]<s[c-1]&&s[c]<s[c+1])
                    w++;
            }
            count+=w;
        }
        return count;
    }
};