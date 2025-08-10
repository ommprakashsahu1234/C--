#include <iostream>
using namespace std;

class Employee
{
    int id;
    int salary;

public:
    void setId(void)
    {
        salary = 122;
        cout << "Enter ID of Employee" << endl;
        cin >> id;
    }
    void getId(void)
    {
        cout << "The ID of this Employee is : " << id << endl;
    }
};
int main()
{
    // Employee Omm,Bhuja,Ashu,Ayush;
    // Omm.setId();
    // Omm.getId();
    Employee FB[4];
    /*Set Array.
   Such as I have a company named FB.
   I have 4 members in my Company
*/
    for (int i = 0; i < 4; i++)
    {
        FB[i].setId();
        FB[i].getId();
    }

    return 0;
}