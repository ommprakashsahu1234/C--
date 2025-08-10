#include <iostream>
using namespace std;
class Employee // class classname
{
private:
    int a, b, c; // private variables
public:
    int d, e; // public variables
    void setData(int a1, int b1, int c1);
    void getData()
    {
        cout << "The value of a is " << a << endl;
        cout << "The value of b is " << b << endl;
        cout << "The value of c is " << c << endl;
        cout << "The value of d is " << d << endl;
        cout << "The value of e is " << e << endl;
    }
};
void Employee::setData(int a1, int b1, int c1)
{
    a = a1;
    b = b1;
    c = c1;
}
int main()
{
    Employee Omm;
    Omm.d = 34;
    Omm.e = 32;
    Omm.setData(1, 2, 4);
    Omm.getData();
    return 0;
    int x;
    cout << "Enter text" << endl;
    cin >> x;
    return 0;
}