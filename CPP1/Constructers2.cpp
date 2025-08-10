#include <iostream>
using namespace std;

int MemberId;

class Member
{
public:
    int MemberId;
    void Work()
    {
        cout << "Member Function Working. " << endl;
    }

    Member(int id)
    {
        int MemberId = id;
        cout << "Member Id is : " << id;
    }

    Member()
    {
        cout << endl
             << "Member Class Default Constructor. " << endl;
    }

    ~Member()
    {
        cout << "Object Destroyed " << endl;
    }
};

class Student : public Member
{
public:
    void Work1()
    {
        cout << "Student Function Working. " << endl;
    }

    Student()
    {
        cout << "Student Default Constructor. " << endl;
    }

    Student(int id1)
    {
        int MemberId = id1;
        cout << "Student Id is : " << id1;
    }

    ~Student()
    {
        cout << "Object Destroyed " << endl;
    }
};

class Teacher : public Member
{
public:
    void Work2()
    {
        cout << "Teacher Function Working. " << endl;
    }
    Teacher()
    {
        cout << "Teacher Default Constructor. " << endl;
    }
    Teacher(int id2)
    {
        int MemberId = id2;
        cout << "Teacher Id is : " << id2 << endl;
    }

    ~Teacher()
    {
        cout << "Object Destroyed " << endl;
    }
};

int main()
{

    Student S1(1);
    Teacher T1(3);

    return 0;
}