class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;
        for(string c:operations){
            if(c=="+"){
                int a=s.top();
                s.pop();
                int b=s.top();
                s.push(a);
                s.push(a+b);
            }
            else if(c=="C")
                s.pop();
            else if(c=="D"){
                int d=s.top();
                s.push(2*d);
            }
            else
                s.push(stoi(c));
        }
        int sum=0;
        while(!s.empty()){
            sum+=s.top();
            s.pop();
        }   
        return sum;
    }
};