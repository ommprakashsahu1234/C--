#include <iostream>
using namespace std;

int Multiply(int num1 , int num2)
{
    int mul=num1*num2;
    return mul;
}

int main()
{
    int no1,no2;
    cout << "Enter First Number : " << endl;
    cin >> no1;
    cout << "Enter Second Number : " << endl;
    cin >> no2;
    cout << "Multiplication using Function is : " << Multiply(no1,no2);
    return 0;
}