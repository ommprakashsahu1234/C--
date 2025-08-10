#include <iostream>
using namespace std;

int func(int row, int col)
{
    int Array1[row][col], i, j,d_Arr[row][col];
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            cout << "Enter the Value of Row No. " << i + 1 << " and Column No. " << j + 1 << endl;
            cin >> Array1[i][j];
        }
    }

    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            d_Arr[i][j]=Array1[i][j];
            cout << d_Arr[i][j] << " ";
        }
        cout << endl;
    }
    return d_Arr[row][col];
}

int main()
{
    int r_no, c_no;
    cout << "Enter the number of Rows : " << endl;
    cin >> r_no;
    cout << "Enter the number of Columns : " << endl;
    cin >> c_no;
    cout << func(r_no, c_no);
    return 0;
}