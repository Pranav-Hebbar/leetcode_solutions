class Cashier {
public:
    int nth_offer, dis, count = 0;
    unordered_map<int, int> price;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for (int i = 0; i<products.size() ;i++){
            price[products[i]] = prices[i];
        }
        nth_offer = n;
        dis= discount;  
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        for (int i = 0; i < product.size(); i++)
            bill += amount[i] * price[product[i]];

        count ++;
        if (count % nth_offer == 0){
            bill = bill * (100 - dis) / 100;

        }
        return bill;       
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */