class Solution {
public:
    int getWinner(vector<int>& arr, int k) {
        queue<int> q;
        for(int i:arr)
            q.push(i);
        if(k>q.size())
            return *max_element(arr.begin(),arr.end());
        int count=0;
        int a=q.front();
        q.pop();
        while(!q.empty() && count<k){
            int b=q.front();
            q.pop();
            if(a>b){
                count++;
                q.push(b);
            }
            else{
                count=1;
                q.push(a);
                a=b;
            }
        }
        return a;
    }
};