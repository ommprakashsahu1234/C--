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
        cout << "Enter Value  no " << i+1 << "\t";
        cin >> Array[i];
    }
    cout << endl
         << endl
         << "Array Created." << endl;

    cout << "Printing the Array : \n\n";
    cout << "[";
    for (int i = 0; i < size; i++)
    {
        cout << Array[i];
        if(i!=size-1){
            cout << ",";
        }
    }
    cout << "]";

    return 0;
}