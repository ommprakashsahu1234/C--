#include <iostream>
using namespace std;

struct Student
{
    string roll, name, sec;
    float grade;
} Student[3];

int main()
{
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter Roll no for Student " << i+1 << " : " << endl;
        cin >> Student[i].roll;
        cout << "Enter Name for Student " << i+1 << " : " << endl;
        cin >> Student[i].name;
        cout << "Enter Sec for Student " << i+1 << " : " << endl;
        cin >> Student[i].sec;
    }
    cout << "Would you like to print the datas of the Students ?(Y/N) " << endl;
    char sel;
    cin >> sel;
    if(sel=='Y' || sel=='y'){
        cout <<  "Datas : " << endl;
        for(int i=0;i<3;i++){
            cout << "Student " << i+1 << endl;
            cout << "---------" << endl << endl;
            cout << "Name : " << Student[i].name << endl;
            cout << "Roll no : " << Student[i].roll << endl;
            cout << "Section : " << Student[i].sec << endl;
        }
    }
    else{
        cout << "Thankyou.." << endl;
        cout << "" << endl;
    }
    return 0;
}