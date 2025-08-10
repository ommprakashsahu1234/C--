#include <iostream>
using namespace std;

class Student
{
public:
    int standard;
    char sec;
    int roll;
};

int main()
{
    Student Omm;
    Omm.standard=13;
    Omm.sec='C';
    Omm.roll=2302094;
     
    cout << Omm.standard << endl << Omm.roll << endl << Omm.sec;
    return 0;
}