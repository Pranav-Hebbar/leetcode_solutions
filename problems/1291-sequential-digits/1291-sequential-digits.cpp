class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        string digits = "123456789";
        vector<int> ans;
        int mini=to_string(low).size();
        int maxi=to_string(high).size();
        for (int i=mini;i<=maxi;i++){
            for (int j=0;j+i<=9;j++){
                int num=stoi(digits.substr(j,i));
                if (num>=low && num<=high)
                    ans.push_back(num);
            }
        }
        return ans;      
    }
};