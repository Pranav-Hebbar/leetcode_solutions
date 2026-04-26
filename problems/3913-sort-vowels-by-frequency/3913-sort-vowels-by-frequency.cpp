class Solution {
public:
    string sortVowels(string s) {
        int n=s.size();
        unordered_map<char,int> map;
        unordered_map<char,int> first;
        for(int i=0;i<n;i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
                map[s[i]]++;
            if(first.find(s[i])==first.end())
                first[s[i]]=i;
        }
        vector<pair<int,char>> arr;
        for(auto it:map)
            arr.push_back({it.second, it.first});
        sort(arr.begin(), arr.end(), [&](auto &p1, auto &p2){
            if(p1.first != p2.first) return p1.first > p2.first;
            return first[p1.second] < first[p2.second];
        }); 
        string res="";
        for(int i=0;i<n;i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
                for(int j=0;j<arr.size();j++){
                    if(arr[j].first>0){
                        res += arr[j].second;
                        arr[j].first--;       
                        break;
                    }
                }
            }
            else{
                res += s[i];
            }
        }
        return res;        
    }
};