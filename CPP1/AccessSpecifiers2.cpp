#include <iostream>
using namespace std;

class Employee
{

private: // private members can only be accessed by the inside functions;
    int a, b, c;

public:
    int d, e;
    void setData(int a, int b, int c); //Declaration
    void getData()
    {
        cout << "The value of a is : " << a << endl;
        cout << "The value of a is : " << b << endl;
        cout << "The value of a is : " << c << endl;
        cout << "The value of a is : " << d << endl;
        cout << "The value of a is : " << e << endl;
    }
};

void Employee :: setData(int a1 , int b1 , int c1)
{
    a = a1;
    b = b1;
    c = c1; 
}

int main()
{
    Employee Omm;
    Omm.d = 56;
    Omm.e = 546;
    Omm.setData(1,2,4);
    Omm.getData();
    return 0;
}