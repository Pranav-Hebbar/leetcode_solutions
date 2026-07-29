class Solution {
public:
    string decodeString(string s) {
        stack<int> counts;
        stack<string> strings;
        string cur="";
        int k=0;
        for(char c:s){
            if(isdigit(c))
                k=k*10+(c-'0');
            else if(c=='['){
                strings.push(cur);
                counts.push(k);
                cur="";
                k=0;
            }
            else if(c==']'){
                int cnt=counts.top();
                counts.pop();
                string temp=strings.top();
                strings.pop();
                while(cnt--){
                    temp+=cur;
                }
                cur=temp;
            }
            else
                cur+=c;
        }
        return cur;
    }
};