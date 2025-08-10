#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter the size of the Array :\t";
    cin >> size;
    int Array[size];
    cout << "Enter datas for the Array : " << endl
         << endl;

    for (int i = 0; i < size; i++)
    {
        cout << "Enter Value  no " << i + 1 << "\t";
        cin >> Array[i];
    }
    cout << endl
         << endl
         << "Array Created." << endl;

    // Lowest
    cout << "Finding the Lowest." << endl
         << endl;
    int low = Array[0];
    for (int i = 0; i < size; i++)
    {
        if (low > Array[i])
        {
            low = Array[i];
        }
    }
    cout << "The lowest no is : " << low << endl;

    return 0;
}