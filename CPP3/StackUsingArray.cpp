#include <iostream>
using namespace std;

struct Stack
{
    int Stack[100];
    int top = -1;
    int data;
} S;

void push(int data)
{
    if (S.top == 99)
    {
        cout << "Overflow";
    }
    else
    {
        S.top = S.top + 1;
        S.Stack[S.top] = data;
        cout << "Data Added to stack.";
    }
}

void pop()
{
    if (S.top == -1)
    {
        cout << "Underflow";
    }
    else
    {
        cout << "Popped Element is : " << S.Stack[S.top] << endl;
        S.top = S.top - 1;
    }
}

void display()
{
    for (int i = 0; i <= S.top; i++)
    {
        cout << S.Stack[i] << "->";
    }
    cout << "NULL" << endl;
}

int main()
{
    cout << "WARNING : You can add upto 100 elements." << endl;
    while (true)
    {
        cout << "Enter the Choice : \n1--> Push Operation.\n2--> Pop Operation.\n3--> Display Operation.\n4-->EXIT." << endl;
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            int data;
            cout << "Enter Data to Push." << endl;
            cin >> data;
            push(data);
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;   
        case 4:
        cout << "THANKYOU.....\nEXITING....." << endl;
            exit(0);
            break;
        default:
            cout << "Choose Correct Option." << endl;
            break;
        }
    }
    return 0;
}