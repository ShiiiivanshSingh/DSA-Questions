class Cashier {
    int n;
    int discount;
    int customers;

    unordered_map<int,int> cost;

public:
    Cashier(int n,int discount, vector<int>& products, vector<int>& prices) {
        this->n =n;
        this->discount =discount;
        customers= 0;

        for (int i =0; i <products.size(); i++) {
            cost[products[i]] =prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {

        customers++;

        double total=0;
        for (int i =0; i<product.size(); i++) {
            total +=cost[product[i]] * amount[i];
        }

        // nth customer ->> discount
        if (customers % n == 0) {
            total = total *(100-discount) /100;
        }

        return total;
    }
};