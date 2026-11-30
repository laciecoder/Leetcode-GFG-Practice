class Cashier {
public:
    double discount;
    int billCnt;
    int discountBillCnt;
    map<double, double> prices;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this -> discountBillCnt = n;
        this -> discount = (100 - discount) / 100.0;
        this -> billCnt = 0;
        for(int i = 0; i < products.size(); i++){
            this -> prices[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        billCnt++;
        double price = 0.0;
        for(int i = 0; i < product.size(); i++){
            price = price + prices[product[i]] * amount[i];
        }
        if(billCnt == discountBillCnt){
            price *= discount;
            billCnt = 0;
        }
        return price;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */