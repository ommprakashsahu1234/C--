#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    int roll;
    string name;
    int st_id;
    string department;
    void datas(void);
    void display_datas(void);
};

void Student ::datas(void)
{
    cout << "Enter your Roll Number : " << endl;
    cin >> roll;
    cout << "Enter your Name : " << endl;
    cin >> name;
    cout << "Enter your Student ID : " << endl;
    cin >> st_id;
    cout << "Enter your department : " << endl;
    cin >> department;
}

void Student ::display_datas(void)
{
    cout << "Roll Number : " << roll << endl;
    cout << "Name        : " << name << endl;
    cout << "Student ID  : " << st_id << endl;
    cout << "Department  : " << department << endl;
}

int main()
{
    int st_no, i, j;
    cout << "Enter number of Students : " << endl;
    cin >> st_no;

    Student *students = new Student[st_no];

    for (i = 0; i < st_no; i++)
    {
        j = 1;
        cout << "Enter the datas of the Student No " << j << endl << "\n";
        students[i].datas();
        j++;
    }

    for (i = 0; i < st_no; i++)
    {
        j = 1;
        cout << "Datas of the Student No " << j << endl << "\n";
        students[i].display_datas();
        j++;
    }
    delete[] students;
    return 0;
}