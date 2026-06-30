class Solution {
public:
    int numberOfSubstrings(string s) {
         map<char,int> freq;
        freq['a']=0;
        freq['b']=0;
        freq['c']=0;
        int count=0;
        int left=0;
        for(int right=0;right<s.length();right++){
            freq[s[right]]++;
            while(freq['a']>0&&freq['b']>0&&freq['c']>0){
                count+=(s.length()-right);
                freq[s[left]]--;
                left++;
            }
        }
        return count;       
    }
};