#include <iostream>
using namespace std;
int main()
{
    float num1, num2, num3;
    cout << "Enter First Number : \n";
    cin >> num1;
    cout << "Enter Second Number : \n";
    cin >> num2;
    cout << "Enter Third Number : \n";
    cin >> num3;
    if (num1 > num2)
    {
        if (num1 > num3)
        {
            cout << num1 << " is the greatest.";
        }
        else
        {
            cout << num3 << "is the greatest.";
        }
    }
    else
    {
        if (num2 > num3)
        {
            cout << num2 << " is the greatest.";
        }
        else
        {
            cout << num3 << "is the greatest.";
        }
    }
    return 0;
}
// to find greatest number between three numbers.