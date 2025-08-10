#include <iostream>
using namespace std;

enum level
{
    O = 10,
    E = 9,
    A = 8,
    B = 7,
    C = 6,
    D = 5,
    F = 2,
    S = 0,
    M = 0
};

int main()
{
    enum level MyGrade = E;
    cout << MyGrade ;
    return 0;
}