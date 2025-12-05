#include <iostream>
using namespace std;

class Product {
protected:
    float price;
    string brand;
};

class DiscountedProduct : protected Product {
public:
    DiscountedProduct(float p, string b) {
        price = p;
        brand = b;
    }

    void applyDiscount(float percent) {
        price = price - (price * percent / 100);
        cout << "Brand: " << brand << endl;
        cout << "Price after discount: " << price << endl;
    }
};

int main() {
    DiscountedProduct dp(2000, "Nike");
    dp.applyDiscount(20);
}
