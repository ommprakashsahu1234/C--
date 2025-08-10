#include <iostream>
#include <vector>
#include <windows.h>
#include <stdlib.h>
#define LIGHT_BLUE "\033[1;92m"
#define RESET_COLOR "\033[0m"
using namespace std;
vector<string> students = {};
void addData()
{
    string data;
    int times;
    cout << LIGHT_BLUE << "Enter no of datas to Add : " << RESET_COLOR << endl;
    cin >> times;
    cout << LIGHT_BLUE << "Enter " << times << " Datas :" << RESET_COLOR << endl;
    for (int i = 0; i < times; i++)
    {
        cin >> data;
        students.push_back(data);
    }
    cout << endl;
    Sleep(1000);
    cout << LIGHT_BLUE << times << " Datas Added." << RESET_COLOR << endl
         << endl;
}

void deleteData()
{
    // string data;
    // cout << "Enter the element (The Spelling should be exact including UCase and LCase) : " << endl;
    // cin >> data;
    // for (int i = 0; i < students.size(); i++)
    // {
    //     if (students[i] == data)
    //     {
    //         students.erase(students.begin() + i);
    //         cout << "Data Erased Successfully." << endl;
    //         break;
    //     }
    //     else
    //     {
    //         cout << "Data not found." << endl;
    //         break;
    //     }
    // }
    cout << LIGHT_BLUE << "Currently Deleting Facility is not added. Contact Admin." << RESET_COLOR << endl
         << endl;
}
void viewDatas()
{
    cout << LIGHT_BLUE << "Datas\n-----\n\n"
         << RESET_COLOR;
    for (string student : students)
    {
        cout << LIGHT_BLUE << student << "\n"
             << RESET_COLOR;
    }
    cout << endl
         << endl;
}

void updateData()
{
    string oldData, newData;
    cout << LIGHT_BLUE << "Enter Old Data : " << RESET_COLOR << endl;
    cin >> oldData;
    int count = 0, ind;
    for (int i = 0; i < students.size(); i++)
    {

        if (students[i] == oldData)
        {
            count++;
            ind = i;
        }
    }
    if (count > 0)
    {
        cout << LIGHT_BLUE << "Enter New Data to Update : " << RESET_COLOR << endl;
        cin >> newData;
        students[ind] = newData;
        Sleep(1000);
        cout << LIGHT_BLUE << "Data Updated Successfully. " << RESET_COLOR << endl
             << endl;
    }
    else
    {
        cout << LIGHT_BLUE << "Data not found." << RESET_COLOR << endl
             << endl;
    }
}

void seeSize()
{
    cout << LIGHT_BLUE << "You have total " << students.size() << " Datas" << RESET_COLOR << endl
         << endl;
}

int main()
{
    cout << LIGHT_BLUE << "Data Management System" << endl;
    cout << "----------------------" << RESET_COLOR << endl;
    while (true)
    {
        cout << LIGHT_BLUE << " 1. ------> Add Data\n 2. ------> Delete Data\n 3. ------> View All Datas\n 4. ------> Update a Data\n 5. ------> Size Of Datas.\n 6. ------> Exit" << RESET_COLOR << endl
             << endl;
        int choice;
        cin >> choice;

        switch (choice)
        {
        case 1:
            addData();
            break;
        case 2:
            deleteData();
            break;
        case 3:
            viewDatas();
            break;
        case 4:
            updateData();
            break;
        case 5:
            seeSize();
            break;
        case 6:
            cout << LIGHT_BLUE << "Thanks for Executing." << RESET_COLOR << endl;
            Sleep(1000);
            exit(0);
            break;
        default:
            cout << LIGHT_BLUE << "Enter Correct Option." << RESET_COLOR << endl;
            break;
        }
    }
    return 0;
}