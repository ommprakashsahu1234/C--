#include <iostream>
using namespace std;

void Reverse()
{
    int ArrSize;
    cout << "Enter Array Size : " << endl;
    cin >> ArrSize;
    int Arr[ArrSize];
    cout << "Enter " << ArrSize << " elements for the Array." << endl;
    for (int i = 0; i < ArrSize; i++)
    {
        cin >> Arr[i];
    }
    int low = 0, high = ArrSize - 1;
    if (ArrSize % 2 == 0)
    {
        while (low < high)
        {
            int temp = Arr[low];
            Arr[low] = Arr[high];
            Arr[high] = temp;
            low++;
            high--;
        }
        cout << "Reversed Array : " << endl;
        for (int i = 0; i < ArrSize; i++)
        {
            cout << Arr[i] << endl;
        }
    }
    else
    {
        while (low != high)
        {
            int temp = Arr[low];
            Arr[low] = Arr[high];
            Arr[high] = temp;
            low++;
            high--;
        }
        cout << "Reversed Array : " << endl;
        for (int i = 0; i < ArrSize; i++)
        {
            cout << Arr[i] << endl;
        }
    }
}

int main()
{
    Reverse();
    return 0;
}