#include <iostream>
using namespace std;

class Account
{
private:
    int amount;

public:
    Account()
    {
        amount = 0;
    }
    void Deposite(int dep_amt)
    {
        if (dep_amt > 0)
        {
            amount = amount + dep_amt;
            cout << "Deposite Successfull." << endl;
        }
        else{
            cout << "Deposite Amount must be Greater than Zero." << endl;
        }
    }
    void Withdraw(int wit_amt)
    {
        if (amount >= wit_amt)
        {
            amount = amount - wit_amt;
            cout << "Withdraw Successfull." << endl;
        }
        else
        {
            cout << "Amount not Available. Maximum Withdrawable amount is : " << amount << endl;
        }
    }
    void printAmt()
    {
        cout << "Your Current Account Balance is : " << amount << endl;
    }
};

int main()
{
    Account Holder1;
    while (true)
    {
        cout << "Enter your choice : \n1.Deposite Amount\n2.Withdraw Amount\n3.View Balance\n4.Exit" << endl;
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            int deposite;
            cout << "Enter Deposite Amount : " << endl;
            cin >> deposite;
            Holder1.Deposite(deposite);
            break;
        case 2:
            int withdraw;
            cout << "Enter Withdraw Amount : " << endl;
            cin >> withdraw;
            Holder1.Withdraw(withdraw);

            break;

        case 3:
            Holder1.printAmt();
            break;
        case 4:
            exit(0);
        default:
            cout << "Incorrect Choice... Exiting....\n";
        }
    }
}