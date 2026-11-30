class Cashier {
public:
    int n, cnt = 0, discount;
    vector<int> cost;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        cost.resize(201);
        for(int i = 0; i < products.size(); i++) {
            cost[products[i]] = prices[i];
        }
        this->n = n;
        this->discount = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;

        double bill = 0;
        
        for(int i = 0; i < product.size(); i++) {
            bill += (1.0 * amount[i] * cost[product[i]]);
        }
        if(cnt % n == 0) {
            bill *= (100.0 - discount) / 100.0;
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */