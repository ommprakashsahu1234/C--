#include <iostream>
using namespace std;
int main()
{
    int i = -128;
    while (i <= 127)
    {
        cout << (char)i << " ";
        i++;
    }
    return 0;
}
