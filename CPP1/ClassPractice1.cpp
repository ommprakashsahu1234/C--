#include <iostream>
#include <string>
using namespace std;
class Lecture;
class Student
{
    friend class Lecture;
    int SId;
    string SName;
    string SCourse;

public:
    void getData()
    {
        cout << "Enter Your Student ID : " << endl;
        cin >> SId;
    }
    void printData()
    {
        cout << "Your Student Id is : " << SId;
    }
};

class Lecture
{
    friend class Student;
    int LId;
    string LName;
    string LDepartment;
};
int main()
{
    Student S1;
    S1.getData();
    S1.printData();
    Lecture L1;

    return 0;
}