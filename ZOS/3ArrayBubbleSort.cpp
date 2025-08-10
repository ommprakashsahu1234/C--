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

    // Bubble Sort
    for (int i = 0; i < size - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < size - i - 1; j++)
        {
            if (Array[j] > Array[j + 1])
            {
                swap(Array[j], Array[j + 1]);
                swapped = true;
            }
        }
        if (!swapped)
        {
            break;
        }
    }

    cout << "\nSorted Array using Bubble Sort:\n[ ";
    for (int i = 0; i < size; i++)
    {
        cout << Array[i];
        if (i != size - 1)
            cout << ", ";
    }
    cout << " ]\n";

    return 0;
}
