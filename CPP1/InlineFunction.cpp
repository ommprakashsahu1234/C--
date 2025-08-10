#include <iostream>
using namespace std;
inline int product(int a, int b)
{
    static int c = 0; // This line is only executed once. After first execution it will be updated by the next updation command.
    c = c + 1;        // Updation
    return a * b + c;
}
int main()
{
    int no1, no2;
    cout << " Enter the value of a and b" << endl;
    cin >> no1 >> no2;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    cout << "The Product of a and b is " << product(no1, no2) << endl;
    return 0;
}