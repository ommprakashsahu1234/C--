#include <iostream>
#include <string>
using namespace std;
class shop
{
public:
    float price;
    int pr_id;
    int shopNo;

public:
    void collectPrice(void);
    void displayPrice(void);
};

void shop::collectPrice(void)
{
    cout << "Enter the Product ID : " << endl;
    cin >> pr_id;
    cout << "Enter the Product Price : " << endl;
    cin >> price;
}
void shop::displayPrice(void)
{
    cout << "Price of the Product having Product ID " << pr_id << " is = " << price << endl;
}
int main()
{
    shop s1, s2, s3;
    s1.collectPrice();
    s2.collectPrice();
    s3.collectPrice();
    s1.displayPrice();
    s2.displayPrice();
    s3.displayPrice();
    return 0;
}