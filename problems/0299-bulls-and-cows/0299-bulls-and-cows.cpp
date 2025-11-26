class Solution {
public:
    string getHint(string secret, string guess) {
        int s=secret.size();
        int x=0;
        int y=0;
        vector<int> hash(10);
        for(int i=0;i<s;i++){
            hash[secret[i]-'0']++;
            if(secret[i]==guess[i]){
                x++;
                hash[secret[i]-'0']--;
            }
        }
        for(int i=0;i<s;i++){
            if(secret[i]!=guess[i]){
                if(hash[guess[i]-'0']){
                    y++;
                    hash[guess[i]-'0']--;
                }
            }
        }
        return to_string(x)+'A'+to_string(y)+'B';
    }
};