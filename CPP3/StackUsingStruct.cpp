#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<int> myStack;
    myStack.push(10);
    myStack.push(20);
    myStack.push(30);

    cout << "Top element: " << myStack.top() << endl;

    cout << "Popping elements:\n";
    while (!myStack.empty())
    {
        cout << myStack.top() << endl;
        myStack.pop();
    }

    if (myStack.empty())
    {
        cout << "Stack is now empty.\n";
    }
    else
    {
        cout << "Stack is not empty.\n";
    }

    return 0;
}
