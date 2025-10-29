class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        vector<int> arr;
        for(string s:bank){
            int count=0;
            for(char c:s){
                if(c=='1')
                    count++;
            }
            if(count>0)
                arr.push_back(count);
        }
        int sum=0;
        if(arr.size()<2)
            return 0;
        for(int i=0;i<arr.size()-1;i++)
            sum+=arr[i]*arr[i+1];
        return sum;
    }
};