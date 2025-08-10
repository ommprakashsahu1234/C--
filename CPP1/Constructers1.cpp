#include <iostream>
using namespace std;

class Complex
{
    int a, b;
    /*Creating a constructor;
    Constructor is a special member function with same name as of the class;
    It is used to initialize the objects of its class;
    It is automatically invoked whenever an object is created
    */
public:
    Complex(void); // constructor declared
    void printNumber()
    {
        cout << "Your number is : " << a << " + " << b << " i " << endl;
    }
};

Complex ::Complex(void) // Default constructor as it takes no parameter
{
    a = 10;
    b = 0;
    //if cout statement is available , then it is also run;
    //Value declaration
}

int main()
{
    Complex c1 , c2 , c3; //object created.
    c1.printNumber();
    c2.printNumber();
    c3.printNumber();
        /*  create class;
        create functions in the class;
        then to create objects , we need to write it like - class_name object1 , object2 , object3 , etc;
        to use the function by the objects ,, write object_name.function_name(parameters)
        To access it directly , conbstructors is used.
        */
        return 0;
}
/*
It should be declared in the public section of the class;
They are automatically invoked whenever the objects is created
They cannot return values and do not have return types
It can have default arguments
We cannot refer to their address
*/