class Cashier {
public:
    long long cnt = 0;
    int n;
    int d;
    unordered_map<int,long long> mpp;
    Cashier(int nn, int discount, vector<int>& products, vector<int>& prices) {
        n = nn;
        d = discount;
        for(int i = 0; i<products.size(); i++) {
            mpp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double ans = 0;
        for(int i = 0; i<product.size(); i++) {
            ans += 1ll*amount[i]*mpp[product[i]];
        }
        if(cnt%n == 0) return ans*((100-d)/100.0);
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */