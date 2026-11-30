class Cashier {
public:
    int n;
    int discount;
    unordered_map<int, int> mp; // prod --> price
    int customer = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n; // the globally defined n is assigned to the local n
        this->discount = discount;
        for (int i = 0; i < products.size(); i++) {
            int id = products[i];
            int p = prices[i];
            mp[id] = p;
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        customer++; // keeping track of customer
        double bill = 0;
        for (int i = 0; i < product.size(); i++) {
            bill += (mp[product[i]] * amount[i]); // price of product x amount
        }
        if (customer % n == 0) {

            return bill * ((100 - discount) / 100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */