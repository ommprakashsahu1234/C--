#include <iostream>
#include <chrono>
using namespace std;
int main()
{
    auto currentTime = std::chrono::system_clock::now();
    std::time_t currentTimeT = std::chrono::system_clock::to_time_t(currentTime);
    struct std::tm *localTime = std::localtime(&currentTimeT);
    int year = localTime->tm_year + 1900;
    int month = localTime->tm_mon + 1;
    int day = localTime->tm_mday;
    std::cout << "\nDATE OF EXECUTION : " << day << "/" << month << "/" << year << "\n"
              << "\n";
    string name, selection, o_selection, reop;
    cout << "\nEnter Your Name : \n";
    cin >> name;
    do
    {
        cout << "Enter which one you want to execute.\n Enter '1' for General calculator. \n Enter '2' for Business Calculator\n";
        cin >> selection;
        if (selection == "1")
        {
            cout << "Enter a Number : \n";
            int num1;
            int num2;
            cin >> num1;
            cout << "Enter an operator. \n Enter 'add' for Addition. \n Enter 'sub' for Subtraction. \n Enter 'mul' for Multiplication. \n Enter 'div' for Division.\n";
            cin >> o_selection;
            cout << "Enter another number : \n";
            cin >> num2;
            float Quotient = num1 / num2;
            float Remainder = num1 % num2;
            if (o_selection == "add")
            {
                cout << "Addition is : " << num1 + num2 << "\n";
            }
            else if (o_selection == "sub")
            {
                cout << "Subtraction is : " << num1 - num2 << "\n";
            }
            else if (o_selection == "mul")
            {
                cout << "Multiplication is : " << num1 * num2 << "\n";
            }
            else if (o_selection == "div")
            {
                cout << "Quotient : " << Quotient << "\n";
                cout << "Remainder : " << Remainder << "\n";
            }
            else
            {
                cout << "Wrong Input";
            }
        }
        if (selection == "2")
        {
            cout << "Enter which one you want to find : \n Enter 'principal' to find Principal value. \n Enter 'interest' to find Interest Value. \n Enter 'rate' to find Rate Of Interest. \n Enter 'time' to find Time Period. \n";
            string need;
            cin >> need;
            float p2, p3, p4, t1, t2, t3, r1, r2, r4, i1, i3, i4;
            if (need == "principal")
            {
                cout << "\n";
                cout << "Enter Interest Value : \n";
                cin >> i1;
                cout << "Enter Time Period (In Years) : \n";
                cin >> t1;
                cout << "Enter Rate Of Interest : \n";
                cin >> r1;
                float tr = t1 * r1;
                cout << "Principal Value :" << i1 * 100 / tr;
            }
            else if (need == "interest")
            {
                cout << "\n";
                cout << "Enter Principal Value : \n";
                cin >> p2;
                cout << "Enter Time Period (In Years) : \n";
                cin >> t2;
                cout << "Enter Rate Of Interest : \n";
                cin >> r2;
                float ptr = p2 * t2 * r2;
                cout << "Interest Value :" << ptr / 100;
            }
            else if (need == "rate")
            {
                cout << "\n";
                cout << "Enter Principal Value : \n";
                cin >> p3;
                cout << "Enter Interest Value : \n";
                cin >> i3;
                cout << "Enter Time Period (In Years) : \n";
                cin >> t3;
                float pt = p3 * t3;
                cout << "Rate Of Interest : " << i3 * 100 / pt;
            }
            else if (need == "time")
            {
                cout << "\n";
                cout << "Enter Principal Value : \n";
                cin >> p4;
                cout << "Enter Rate Of Interest (Never Include '%' sign) : \n";
                cin >> r4;
                cout << "Enter Interest Value : \n";
                cin >> i4;
                float pr = p4 * r4;
                cout << "Time Period (In Years) : " << i4 * 100 / pr;
            }
            else
            {
                cout << "\n";
                cout << "Wrong Input\n ";
            }
        }
        cout << "\nWould you like to execute again ? \nType 'Yes' to re-execute.\n";
        cin >> reop;
    } while (reop == "Yes");
    return 0;
}