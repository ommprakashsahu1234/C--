#include <iostream>
#include <windows.h>
using namespace std;

void Do()
{
    cout << "Enter the Size of the Array: " << endl;
    int ArrSize;
    cin >> ArrSize;
    if (ArrSize <= 0)
    {
        cout << "Invalid array size." << endl;
        return;
    }

    int Arr[ArrSize];
    int tempArr[ArrSize];
    cout << "Enter " << ArrSize << " elements for the Array." << endl;
    for (int i = 0; i < ArrSize; i++)
    {
        cin >> Arr[i];
    }
    Sleep(1000);
    cout << "Checking Duplicates..." << endl;
    Sleep(1500);
    cout << "Almost There..." << endl;

    tempArr[0] = Arr[0];
    int size = 1;
    for (int i = 1; i < ArrSize; i++)
    {
        bool isDuplicate = false;
        for (int j = 0; j < size; j++)
        {
            if (tempArr[j] == Arr[i])
            {
                isDuplicate = true;
                break;
            }
        }
        if (!isDuplicate)
        {
            tempArr[size] = Arr[i];
            size++;
        }
    }

    cout << "Duplicate Entries: " << ArrSize - size << endl;
    Sleep(1000);
    cout << "After Removing Duplicate Entries...." << endl;
    Sleep(2000);
    cout << "New Array: " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << tempArr[i] << endl;
    }
}

int main()
{
    Do();
    return 0;
}
