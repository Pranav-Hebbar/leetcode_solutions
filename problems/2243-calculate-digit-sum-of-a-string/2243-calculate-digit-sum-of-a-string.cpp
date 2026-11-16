class Solution {
public:
    string digitSum(string s, int k) {
        while(s.size()>k){
            string x="";
            for(int i=0;i<s.size();i+=k){
                int sum=0;
                for(int j=i;j<s.size()&&j<i+k;j++)
                    sum+=s[j]-'0';
                x+=to_string(sum);
            }
            s=x;
        }
        return s;
    }
};