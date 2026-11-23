class ProductOfNumbers {
public:
    vector<int> pref{1};
    ProductOfNumbers() {
        
    }
    
    void add(int num) {
        if(num==0)
            pref={1};
        else
            pref.push_back(num*pref.back());
    }
    
    int getProduct(int k) {
        int n=pref.size();
        if(k>=n)
            return 0;
        return pref[n-1]/pref[n-1-k];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */