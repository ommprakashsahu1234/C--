#include <iostream>
using namespace std;

void SearchByName(string Datas[][3], int no)
{
    cout << "Enter the name of the Student : " << endl;
    string sname;
    cin >> sname;

    for (int count1 = 0; count1 < no; count1++)
    {
        if (sname == Datas[count1][0])
        {
            cout << "Roll Number : " << Datas[count1][1] << endl
                 << "SID : " << Datas[count1][2] << endl;
        }
    }
}

void SearchByRoll(string Datas[][3], int no)
{
    cout << "Enter the Roll No. of the Student : " << endl;
    string sroll;
    cin >> sroll;

    for (int count1 = 0; count1 < no; count1++)
    {
        if (sroll == Datas[count1][1])
        {
            cout << "Name : " << Datas[count1][0] << endl
                 << "SID : " << Datas[count1][2] << endl;
        }
    }
}

void SearchBySID(string Datas[][3], int no)
{
    cout << "Enter the SID of the Student : " << endl;
    string ssid;
    cin >> ssid;

    for (int count1 = 0; count1 < no; count1++)
    {
        if (ssid == Datas[count1][2])
        {
            cout << "Name : " << Datas[count1][0] << endl
                 << "Roll : " << Datas[count1][1] << endl;
        }
    }
}

void DataEntry()
{
    cout << "Enter the Number of Students : " << endl;
    int no;
    cin >> no;
    string Datas[no][3];

    for (int c1 = 0; c1 < no; c1++)
    {
        cout << "Enter Datas for Student No : " << c1 + 1 << endl;
        cout << "Enter Student Name : ";
        cin >> Datas[c1][0];
        cout << "Enter Roll Number : ";
        cin >> Datas[c1][1];
        cout << "Enter SID : ";
        cin >> Datas[c1][2];
    }
    do
    {
        cout << "Enter by which you want to retrieve data : " << endl
             << "1. Search By Name" << endl
             << "2. Search By Roll" << endl
             << "3. Search By SID" << endl;

        int ret;
        cin >> ret;

        switch (ret)
        {
        case 1:
            SearchByName(Datas, no);
            break;
        case 2:
            SearchByRoll(Datas, no);
            break;
        case 3:
            SearchBySID(Datas, no);
            break;
        default:
            cout << "Enter a Valid Option." << endl;
            break;
        }

    } while (1);
}
int main()
{
    DataEntry();
    return 0;
}