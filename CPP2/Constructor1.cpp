#include <iostream>
using namespace std;

static int StNo = 1;

class Student
{
public:
    int StId;
    string StName;
    float StMarks;

    Student();
    ~Student();
};

Student::Student()
{
    cout << "Student No: " << StNo << " created." << endl;
    StNo++;
    
}

Student::~Student()
{
    cout << "Student No: " << StNo << " destroyed." << endl;
    StNo--;
}

int main()
{
    Student S1[StNo];
    Student S2[StNo];
    return 0;
}