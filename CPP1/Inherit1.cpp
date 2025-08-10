#include <iostream>
#include <string>
using namespace std;

class College
{
public:
    int MemberId;
    int confirm;
    int StudentId;
    int EmployeeId;
    string name;
    void Datas()
    {
        cout << "Enter your Member ID : " << endl;
        cin >> MemberId;
        cout << "Press '1' for Student \n'2' for Employee" << endl;
        cin >> confirm;
    }
};

class Decide : public College
{
    public:
    void ProcessData()
    {
    if (confirm == 1)
    {
        cout << "Enter your Student ID : " << endl;
        cin >> StudentId;
        cout << "Enter your name : " << endl;
        cin >> name;
    }
    else if (confirm == 2)
    {
        cout << "Enter your Employee ID : " << endl;
        cin >> EmployeeId; 
        cout << "Enter your name : " << endl;
        cin >> name;
    }
    else
    {
        cout << "Enter a Valid Input." << endl;
    }
    }
};

int
main()
{
    Decide no1;
    no1.Datas();
    no1.ProcessData();
    return 0;
}