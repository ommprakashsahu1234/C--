#include <iostream>
using namespace std;
int main()
{
    float num1, num2, add, avg;
    cout << "\nEnter a number : \n";
    cin >> num1;
    cout << "\nEnter another number : \n";
    cin >> num2;
    add = num1 + num2;
    avg = add / 2;
    cout << "Average is " << avg;
    return 0;
}