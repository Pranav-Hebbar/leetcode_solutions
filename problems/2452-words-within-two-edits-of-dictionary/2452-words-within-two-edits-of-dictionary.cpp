class Solution {
public:
    vector<string> twoEditWords(vector<string>& queries, vector<string>& dictionary) {
        vector<string> sol;
        for(string q:queries){
            for(string d:dictionary){
                int count=0;
                for(int i=0;i<q.size();i++){
                    if(q[i]!=d[i])
                        count++;
                }
                if(count<=2){
                    sol.push_back(q);
                    break;
                }
            }
        }
        return sol;
    }
};