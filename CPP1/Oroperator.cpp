#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter a number : " << endl;
    cin >> num;
    if (num == 2 || num == 3)
    {
        cout << "Very Good";
    }
    else
    {
        cout << "Not so Good";
    }
    return 0;
}