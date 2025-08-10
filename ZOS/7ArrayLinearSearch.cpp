#include <iostream>
using namespace std;
int main()
{
    int size;
    cout << "Enter the size of the Array:\t";
    cin >> size;

    int Array[size];

    cout << "\nEnter data for the Array:\n\n";
    for (int i = 0; i < size; i++)
    {
        cout << "Enter Value no " << i + 1 << ":\t";
        cin >> Array[i];
    }

    cout << "\nArray Created.\n";

    cout << "Enter the no to Search (Linear) : " << endl;
    int search;
    cin >> search;

    bool found = false;
    for (int i = 0; i < size; i++)
    {
        if (search == Array[i])
        {
            cout << "Element Found at Position " << i + 1 << endl;
            found = true;
        }
    }
    if(found==false){
        cout << "Element not found." << endl;
    }
    

    return 0;
}