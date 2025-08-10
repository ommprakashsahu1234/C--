
#include <iostream>
#include <string>
using namespace std;

class Teacher
{
public:
    string name;
    int age;
    float salary;

    void Input(void);
    void Output(void);
};

void Teacher ::Input(void)
{
    cout << "Enter the name : " << endl;
    cin >> name;
    cout << "Enter the age : " << endl;
    cin >> age;
    cout << "Enter the salary : " << endl;
    cin >> salary;
}

void Teacher ::Output(void)
{
    cout << "Name : " << name << endl;
    cout << "Age : " << age << endl;
    cout << "Salary : " << salary << endl;
}

int main()
{
    Teacher t1;
    t1.Input();
    t1.Output();
    return 0;
}