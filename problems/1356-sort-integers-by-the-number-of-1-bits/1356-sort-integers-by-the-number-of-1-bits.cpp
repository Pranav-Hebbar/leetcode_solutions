class Solution {
public:
    vector<int> sortByBits(vector<int>& arr) {
        sort(arr.begin(),arr.end(),[](int a,int b){
            bitset<32> aa(a);
            bitset<32> bb(b);
            if(aa.count()==bb.count())
                return a<b;
            return aa.count()<bb.count();
        });
        return arr;
    }
};