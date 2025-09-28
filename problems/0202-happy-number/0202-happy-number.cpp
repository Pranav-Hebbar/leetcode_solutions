class Solution {
public:
    int happy(int n){
        int sum=0;
        while(n>0){
            int rem=n%10;
            sum+=rem*rem;
            n=n/10;
        }
        return sum;
    }
    bool isHappy(int n) {
        unordered_set<int> set;
        while(set.find(n)==set.end()){
            set.insert(n);
            n=happy(n);
            if(n==1)
                return true;
        }
        return false;
    }
};