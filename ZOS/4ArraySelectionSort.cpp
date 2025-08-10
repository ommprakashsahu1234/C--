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

    //Correct Selection Sort
    for (int i = 0; i < size - 1; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < size; j++)
        {
            if (Array[j] < Array[minIndex])
            {
                minIndex = j;
            }
        }
        if (minIndex != i)
        {
            swap(Array[i], Array[minIndex]);
        }
    }

    // Output
    cout << "\nSorted Array using Selection Sort:\n[ ";
    for (int i = 0; i < size; i++)
    {
        cout << Array[i];
        if (i != size - 1)
            cout << ", ";
    }
    cout << " ]\n";

    return 0;
}
