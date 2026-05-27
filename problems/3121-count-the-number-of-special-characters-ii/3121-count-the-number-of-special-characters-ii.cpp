class Solution {
public:
    int numberOfSpecialChars(string word) {
        unordered_map<char,pair<int,int>> hash1,hash2;
        for(int i=0;i<word.size();i++){
            if(word[i]>='a' && word[i]<='z'){
                hash1[word[i]].first++;
                hash1[word[i]].second=i;
            }
            else{
                hash2[word[i]].first++;
                if(hash2[word[i]].first==1)
                    hash2[word[i]].second=i;       
            }
        }
        int count=0;
        for(char c='a';c<='z';c++){
            if(hash1[c].first>0 && hash2[c-32].first>0 && hash1[c].second<hash2[c-32].second) 
                count++;
        }
        return count;
    }
};