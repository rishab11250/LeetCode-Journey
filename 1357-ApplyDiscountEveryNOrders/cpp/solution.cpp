#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

class Cashier {
    int n, discount, customers = 0;
    unordered_map<int, int> price;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        customers = 0;
        for(int i = 0;i<products.size();i++){
            price[products[i]] = prices[i];
        }
    }
    double getBill(vector<int> product, vector<int> amount) {
        customers++;
        double bill = 0;
        for(int i = 0;i<product.size();i++){
            bill += (double)amount[i] * price[product[i]];
        }
        if(customers%n==0){
            bill = bill * (100-discount) / 100.0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */

int main(){
    
    return 0;
}