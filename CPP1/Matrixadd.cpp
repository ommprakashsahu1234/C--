#include <iostream>
using namespace std;

int main()
{
    int Arr1[3][3], Arr2[3][3], ResArr[3][3], i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << "Enter the Value of Matrix 1 : Row " << i + 1 << " & Column " << j + 1 << endl;
            cin >> Arr1[i][j];
        }
    }
    // Entry of Array 1 / Matrix 1
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << "Enter the Value of Matrix 2 : Row " << i + 1 << " & Column " << j + 1 << endl;
            cin >> Arr2[i][j];
        }
    }
    // Entry of Array 2 / Matrix 2
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            ResArr[i][j] = Arr1[i][j] + Arr2[i][j];
            cout << ResArr[i][j] << " ";
        }
        cout<<endl;
    }
    return 0;
}