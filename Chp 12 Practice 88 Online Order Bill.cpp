#include <iostream>
using namespace std; 

class Product
{
    public:
        string name;
        float price; 
};
class DiscountedProduct : public Product
{
    public:
        float discount_percentage;
};

int main()
{
    DiscountedProduct product;
    float discount_amount;
    float final_price;

    cout << "Product name: ";
    cin >> product.name;

    cout << endl;

    cout << "Price: ";
    cin >> product.price;

    int product_price = product.price;

    cout << endl;

    cout << "Discount Percentage: ";
    cin >> product.discount_percentage;

    cout << endl;

    float discount_percentage = product.discount_percentage;

    discount_amount = product_price * (discount_percentage / 100);

    final_price = product_price - discount_amount;

    cout << "Final Price: " << final_price;

    return 0;
}
